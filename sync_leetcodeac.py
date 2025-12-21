# sync_leetcode_with_retry.py
import requests
import json
import os
import time
import re
import random
from pathlib import Path
from typing import Optional, Dict, List

class LeetCodeSyncWithRetry:
    def __init__(self, cookie_file="cookie.txt"):
        self.session = requests.Session()
        self.session.headers.update({
            'User-Agent': 'Mozilla/5.0 (Windows NT 10.0; Win64; x64) AppleWebKit/537.36',
            'Content-Type': 'application/json',
            'x-requested-with': 'XMLHttpRequest',
            'Referer': 'https://leetcode.cn/'
        })
        self.load_cookie(cookie_file)
        
        # 流控相关配置
        self.base_delay = 2  # 基础延迟
        self.max_retries = 3  # 最大重试次数
        self.batch_size = 10  # 每处理多少个题目后长暂停
        self.request_count = 0  # 请求计数器
        
    def load_cookie(self, cookie_file):
        """从文件加载Cookie"""
        if os.path.exists(cookie_file):
            with open(cookie_file, 'r') as f:
                cookies = f.read().strip()
                self.session.headers['Cookie'] = cookies
            print("✅ Cookie加载成功")
        else:
            print("❌ 请创建 cookie.txt 文件，包含你的LeetCode登录Cookie")
    
    def safe_request(self, url, method='GET', payload=None, retry_count=0):
        """安全的请求函数，带重试机制"""
        if retry_count >= self.max_retries:
            return None
            
        try:
            self.request_count += 1
            
            # 随机延迟，避免规律性请求
            delay = self.base_delay + random.uniform(0.5, 2.0)
            time.sleep(delay)
            
            if method == 'GET':
                response = self.session.get(url, timeout=15)
            else:
                response = self.session.post(url, json=payload, timeout=15)
            
            # 检查是否被限流
            if response.status_code == 429:
                print(f"  ⚠️  被限流，等待后重试... (尝试 {retry_count + 1}/{self.max_retries})")
                time.sleep(10)  # 被限流时等待更久
                return self.safe_request(url, method, payload, retry_count + 1)
                
            elif response.status_code != 200:
                print(f"  ⚠️  请求失败，状态码: {response.status_code} (尝试 {retry_count + 1}/{self.max_retries})")
                time.sleep(5)
                return self.safe_request(url, method, payload, retry_count + 1)
                
            return response.json()
            
        except requests.exceptions.Timeout:
            print(f"  ⚠️  请求超时 (尝试 {retry_count + 1}/{self.max_retries})")
            time.sleep(5)
            return self.safe_request(url, method, payload, retry_count + 1)
            
        except requests.exceptions.RequestException as e:
            print(f"  ⚠️  请求异常: {e} (尝试 {retry_count + 1}/{self.max_retries})")
            time.sleep(5)
            return self.safe_request(url, method, payload, retry_count + 1)
            
        except json.JSONDecodeError:
            print(f"  ⚠️  JSON解析失败 (尝试 {retry_count + 1}/{self.max_retries})")
            time.sleep(5)
            return self.safe_request(url, method, payload, retry_count + 1)
    
    def get_solved_problems(self):
        """获取已解决的题目"""
        print("📡 获取已解决的题目列表...")
        url = "https://leetcode.cn/api/problems/all/"
        data = self.safe_request(url)
        
        if not data:
            return []
            
        solved = []
        for problem in data['stat_status_pairs']:
            if problem['status'] == 'ac':
                stat = problem['stat']
                solved.append({
                    'id': stat['question_id'],
                    'title': stat['question__title'],
                    'slug': stat['question__title_slug'],
                    'difficulty': ['🟢', '🟡', '🔴'][problem['difficulty']['level'] - 1],
                    'frontend_id': stat['frontend_question_id']
                })
        print(f"✅ 找到 {len(solved)} 个已解决的题目")
        return solved
    
    def get_ac_submissions(self, slug, limit=10):
        """获取AC提交记录 - 带重试的版本"""
        url = "https://leetcode.cn/graphql"
        query = """
        query Submissions($offset: Int!, $limit: Int!, $questionSlug: String!) {
            submissionList(offset: $offset, limit: $limit, questionSlug: $questionSlug) {
                submissions {
                    id
                    statusDisplay
                    lang
                    runtime
                    memory
                    timestamp
                    url
                }
            }
        }
        """
        payload = {
            'operationName': 'Submissions',
            'query': query,
            'variables': {
                'offset': 0,
                'limit': limit,
                'questionSlug': slug
            }
        }
        
        data = self.safe_request(url, 'POST', payload)
        if not data or 'data' not in data or 'submissionList' not in data['data']:
            return []
        
        submissions = data['data']['submissionList']['submissions']
        ac_submissions = [s for s in submissions if s['statusDisplay'] == 'Accepted']
        
        # 获取每个AC提交的代码详情
        detailed_submissions = []
        for sub in ac_submissions:
            code = self.get_submission_code(sub['id'])
            if code:
                sub['code'] = code
                detailed_submissions.append(sub)
            
            # 代码详情请求之间也添加延迟
            time.sleep(1 + random.uniform(0, 1))
        
        # 按语言分组，选择每个语言的最新AC提交
        lang_submissions = {}
        for sub in detailed_submissions:
            if 'code' not in sub:
                continue
            lang = sub['lang']
            if lang not in lang_submissions:
                lang_submissions[lang] = sub
            else:
                if sub['timestamp'] > lang_submissions[lang]['timestamp']:
                    lang_submissions[lang] = sub
        
        return list(lang_submissions.values())
    
    def get_submission_code(self, submission_id):
        """根据提交ID获取代码详情 - 带重试"""
        if not submission_id:
            return None
            
        url = "https://leetcode.cn/graphql"
        query = """
        query submissionDetails($submissionId: ID!) {
            submissionDetail(submissionId: $submissionId) {
                code
            }
        }
        """
        payload = {
            'operationName': 'submissionDetails',
            'query': query,
            'variables': {'submissionId': str(submission_id)}
        }
        
        data = self.safe_request(url, 'POST', payload)
        if not data:
            return None
            
        try:
            # 更安全的数据访问
            if ('data' in data and 
                'submissionDetail' in data['data'] and 
                data['data']['submissionDetail'] and 
                'code' in data['data']['submissionDetail']):
                return data['data']['submissionDetail']['code']
        except (KeyError, TypeError) as e:
            print(f"  ⚠️  解析代码详情失败: {e}")
            
        return None
    
    def get_problem_detail(self, slug):
        """获取题目详细信息"""
        url = "https://leetcode.cn/graphql"
        query = """
        query getQuestionDetail($titleSlug: String!) {
            question(titleSlug: $titleSlug) {
                questionId
                title
                difficulty
                topicTags {
                    name
                    slug
                }
                content
            }
        }
        """
        payload = {
            'operationName': 'getQuestionDetail',
            'query': query,
            'variables': {'titleSlug': slug}
        }
        
        data = self.safe_request(url, 'POST', payload)
        if not data or 'data' not in data:
            return None
            
        return data['data']['question']
    
    def detect_language(self, lang_name):
        """检测编程语言并返回文件扩展名"""
        lang_map = {
            'python3': ('py', 'Python'),
            'python': ('py', 'Python'),
            'cpp': ('cpp', 'C++'),
            'c++': ('cpp', 'C++'),
            'c': ('c', 'C'),
            'java': ('java', 'Java'),
            'javascript': ('js', 'JavaScript'),
            'typescript': ('ts', 'TypeScript'),
            'go': ('go', 'Go'),
            'rust': ('rs', 'Rust'),
            'swift': ('swift', 'Swift'),
            'kotlin': ('kt', 'Kotlin'),
            'scala': ('scala', 'Scala'),
            'ruby': ('rb', 'Ruby'),
            'bash': ('sh', 'Shell')
        }
        
        lang_lower = lang_name.lower()
        for key, (ext, display_name) in lang_map.items():
            if key in lang_lower:
                return ext, display_name
        return 'txt', lang_name
    
    def generate_file_content(self, problem, detail, submission):
        """生成代码文件内容"""
        lang_ext, lang_name = self.detect_language(submission['lang'])
        
        # 获取标签
        tags = []
        if detail and 'topicTags' in detail:
            tags = [tag['name'] for tag in detail['topicTags']]
        
        # 清理题目描述中的HTML标签
        content = ""
        if detail and 'content' in detail:
            content = re.sub('<[^<]+?>', '', detail['content'])
            content = content.replace('&nbsp;', ' ').strip()
            content = content[:200] + '...' if len(content) > 200 else content
        
        # 生成文件头
        header = f'''"""
LeetCode {problem['frontend_id']}. {problem['title']}

🔗 https://leetcode.cn/problems/{problem['slug']}/
{problem['difficulty']} 难度 | 🏷️ {', '.join(tags)}
💻 语言: {lang_name} | ⏱️ {submission['runtime']} | 💾 {submission['memory']}

📌 题目描述:
{content}

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- {time.strftime('%Y-%m-%d')} 🟢 自动同步
"""

'''
        return header + submission['code']
    
    def save_problem(self, problem, detail, submission, base_dir="solutions"):
        """保存题目到文件"""
        # 确定分类
        category = self.get_category(problem, detail)
        lang_ext, lang_name = self.detect_language(submission['lang'])
        
        # 按语言创建子目录
        category_dir = Path(base_dir) / category / lang_name
        category_dir.mkdir(parents=True, exist_ok=True)
        
        # 生成文件名
        safe_title = problem['title'].replace(' ', '').replace('/', '_')
        filename = f"{problem['frontend_id']}.{safe_title}.{lang_ext}"
        filepath = category_dir / filename
        
        # 生成文件内容
        content = self.generate_file_content(problem, detail, submission)
        
        with open(filepath, 'w', encoding='utf-8') as f:
            f.write(content)
        
        return filepath, lang_name
    
    def get_category(self, problem, detail):
        """根据标签确定分类"""
        if not detail or 'topicTags' not in detail:
            return '未分类'
        
        tags = [tag['slug'] for tag in detail['topicTags']]
        
        category_map = {
            'array': '数组',
            'hash-table': '哈希表', 
            'linked-list': '链表',
            'tree': '二叉树',
            'dynamic-programming': '动态规划',
            'depth-first-search': 'DFS',
            'breadth-first-search': 'BFS',
            'binary-search': '二分查找',
            'stack': '栈',
            'queue': '队列',
            'heap': '堆',
            'string': '字符串',
            'math': '数学',
            'two-pointers': '双指针',
            'sorting': '排序',
            'greedy': '贪心',
            'backtracking': '回溯'
        }
        
        for tag in tags:
            if tag in category_map:
                return category_map[tag]
        
        return '其他'
    
    def sync_with_resume(self, solved_problems, resume_from=0):
        """支持断点续传的同步"""
        stats = {}
        total = len(solved_problems)
        
        print(f"🚀 开始同步AC代码... (从第 {resume_from + 1} 题开始)")
        
        for i in range(resume_from, total):
            problem = solved_problems[i]
            print(f"📥 处理 ({i+1}/{total}): {problem['title']}")
            
            # 每处理 batch_size 个题目后长暂停
            if (i + 1) % self.batch_size == 0:
                long_delay = 10 + random.uniform(0, 5)
                print(f"⏳ 处理了 {self.batch_size} 个题目，休息 {long_delay:.1f} 秒避免流控...")
                time.sleep(long_delay)
            
            try:
                # 获取AC提交记录
                submissions = self.get_ac_submissions(problem['slug'])
                
                if not submissions:
                    print(f"  ⚠️  未找到AC代码: {problem['title']}")
                    continue
                
                # 获取题目详情
                detail = self.get_problem_detail(problem['slug'])
                
                # 为每种语言的AC提交创建文件
                for submission in submissions:
                    if 'code' not in submission or not submission['code']:
                        continue
                        
                    filepath, lang_name = self.save_problem(problem, detail, submission)
                    
                    # 统计
                    if lang_name not in stats:
                        stats[lang_name] = 0
                    stats[lang_name] += 1
                    
                    print(f"  ✅ 保存 {lang_name}: {filepath.name}")
                
            except Exception as e:
                print(f"  ❌ 处理题目时发生异常: {e}")
                print(f"  💡 可以在下次运行时从第 {i + 1} 题继续")
                break
        
        # 输出统计信息
        print("\n📊 同步完成统计:")
        total_files = sum(stats.values())
        print(f"📁 总文件数: {total_files}")
        for lang, count in stats.items():
            print(f"  {lang}: {count} 个")
        print(f"🔧 总请求数: {self.request_count}")
    
    def sync_all(self):
        """同步所有已解决的题目"""
        solved_problems = self.get_solved_problems()
        
        if not solved_problems:
            return
        
        # 检查是否有保存的进度
        progress_file = "sync_progress.txt"
        start_from = 0
        
        if os.path.exists(progress_file):
            try:
                with open(progress_file, 'r') as f:
                    start_from = int(f.read().strip())
                print(f"🔁 检测到进度文件，从第 {start_from + 1} 题继续")
            except:
                pass
        
        try:
            self.sync_with_resume(solved_problems, start_from)
        except KeyboardInterrupt:
            print("\n⏸️  同步被用户中断")
        finally:
            # 清理进度文件
            if os.path.exists(progress_file):
                os.remove(progress_file)

if __name__ == "__main__":
    try:
        sync = LeetCodeSyncWithRetry()
        sync.sync_all()
    except Exception as e:
        print(f"❌ 同步过程发生错误: {e}")
    print("🎉 同步结束!")