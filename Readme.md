# LeetCode AC Code Auto-Sync Tool / LeetCode AC代码自动同步工具

<p align="center">
  <img src="https://img.shields.io/badge/Python-3.7%2B-blue" alt="Python Version">
  <img src="https://img.shields.io/badge/LeetCode-CN-blue" alt="LeetCode CN">
  <img src="https://img.shields.io/badge/Multi-Language-green" alt="Multi Language">
  <img src="https://img.shields.io/badge/自动同步-断点续传-orange" alt="Auto Sync">
</p>

## 🌐 English Version

### 📖 Introduction
A powerful Python script that automatically downloads all your accepted LeetCode submissions from the Chinese platform (leetcode.cn). Organizes code by problem category and programming language, making it perfect for interview preparation and code review.

### ✨ Features
- **🚀 Auto Sync**: One-click synchronization of all accepted LeetCode problems
- **🌍 Multi-language Support**: Python, C++, Java, JavaScript, TypeScript, Go, Rust, Swift, Kotlin, Scala, Ruby
- **📂 Smart Categorization**: Automatically organizes solutions by algorithm type (Array, LinkedList, Tree, DP, etc.)
- **🇨🇳 Chinese Titles**: Fetches Chinese problem titles from leetcode.cn
- **🔄 Resume Support**: Continue interrupted synchronization from where it stopped
- **🛡️ Anti-throttling**: Intelligent delays and retry mechanisms to avoid rate limits
- **📊 Statistics**: Shows detailed sync statistics upon completion

### 📁 Generated Project Structure
```
leetcode-solutions/
├── solutions/
│   ├── Array/
│   │   ├── Python/
│   │   │   ├── 1.Two Sum.py
│   │   │   ├── 15.3Sum.py
│   │   │   └── 215.Kth Largest Element in an Array.py
│   │   ├── C++/
│   │   └── Java/
│   ├── Linked List/
│   │   ├── Python/
│   │   │   ├── 206.Reverse Linked List.py
│   │   │   └── 21.Merge Two Sorted Lists.py
│   │   └── C++/
│   │       └── 206.Reverse Linked List.cpp
│   ├── Tree/
│   │   ├── Python/
│   │   │   ├── 94.Binary Tree Inorder Traversal.py
│   │   │   └── 104.Maximum Depth of Binary Tree.py
│   │   └── C++/
│   │       └── 94.Binary Tree Inorder Traversal.cpp
│   ├── Dynamic Programming/
│   │   ├── Python/
│   │   │   ├── 70.Climbing Stairs.py
│   │   │   └── 121.Best Time to Buy and Sell Stock.py
│   │   └── C++/
│   │       └── 70.Climbing Stairs.cpp
│   └── ...other categories
├── sync_leetcodeac.py   # Main sync script
├── cookie.txt           # LeetCode login credentials (DO NOT SHARE)
├── .gitignore           # Git ignore rules
└── README.md            # This documentation
```

### 🚀 Quick Start

#### 1. Prerequisites
- Python 3.7+
- LeetCode CN account (https://leetcode.cn)

Install required packages:
```bash
pip install requests
```

#### 2. Get LeetCode Cookie
1. Login to [LeetCode CN](https://leetcode.cn/)
2. Open Developer Tools (F12)
3. Go to Network tab
4. Refresh the page
5. Find any request and copy the `Cookie` value from Request Headers

#### 3. Create Cookie File
Create `cookie.txt` in the project directory:
```text
LEETCODE_SESSION=your_session_id_here; csrftoken=your_csrf_token_here;
```

**⚠️ Important**: Never commit this file to public repositories!

#### 4. Run Sync Script
```bash
python sync_leetcodeac.py
```

The script will:
1. ✅ Verify your cookie
2. 📡 Fetch list of solved problems
3. 💾 Download AC submissions for each problem
4. 📂 Organize by category and language
5. 📊 Show statistics upon completion

### ⚙️ Configuration
You can adjust these parameters in the script:

| Parameter | Description | Default |
|-----------|-------------|---------|
| `base_delay` | Base delay between requests (seconds) | 2 |
| `max_retries` | Maximum retry attempts for failed requests | 3 |
| `batch_size` | Number of problems to process before a long pause | 10 |

### 📝 Generated Code File Format
```python
"""
LeetCode 1. Two Sum

🔗 https://leetcode.cn/problems/two-sum/
🟢 Easy | 🏷️ Hash Table, Array
💻 Language: Python | ⏱️ 40ms | 💾 15.2MB

📌 Problem Description:
Given an array of integers nums and an integer target...

🎯 Solution Approach:
- Use hash map to store number-index pairs
- For each number, check if complement exists in map

⚡ Time Complexity: O(n)
💾 Space Complexity: O(n)

🔄 Review History:
- 2024-01-15 🟢 Auto-synced
"""

class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        hashmap = {}
        for i, num in enumerate(nums):
            complement = target - num
            if complement in hashmap:
                return [hashmap[complement], i]
            hashmap[num] = i
```

### 🔧 Advanced Usage

#### Manual Resume Point
```python
# In the script, you can modify:
sync.sync_with_resume(solved_problems, resume_from=100)  # Start from problem 101
```

#### Sync Only Specific Problems
```python
# Modify get_solved_problems() to filter problems
# Or manually create a list of specific slugs
specific_problems = [
    {'slug': 'two-sum', 'title': 'Two Sum', 'frontend_id': '1', 'difficulty': '🟢'},
    # ... add more
]
```

### 📊 Expected Output
```
✅ Cookie加载成功
📡 获取已解决的题目列表...
✅ 找到 156 个已解决的题目
🚀 开始同步AC代码... (从第 1 题开始)
📥 处理 (1/156): 两数之和
  ✅ 保存 Python: 1.两数之和.py
  ✅ 保存 C++: 1.两数之和.cpp
📥 处理 (2/156): 两数相加
  ✅ 保存 Python: 2.两数相加.py
⏳ 处理了 10 个题目，休息 12.3 秒避免流控...
...
📊 同步完成统计:
📁 总文件数: 156
  Python: 120 个
  C++: 36 个
🔧 总请求数: 428
🎉 同步结束!
```

### 🐛 Troubleshooting

#### Common Issues:
1. **"Cookie加载成功" but no problems found**
   - Check if you're logged in at leetcode.cn
   - Cookie may have expired - get a fresh one

2. **"被限流，等待后重试..." (Rate limited)**
   - Script automatically handles this with exponential backoff
   - Increase `base_delay` if happening frequently

3. **"未找到AC代码" for specific problems**
   - Ensure you have accepted submissions for that problem
   - Some problems may only have submissions in specific languages

4. **Script stops after ~40 problems**
   - This is LeetCode's anti-scraping protection
   - The script includes resuming capability - just run it again

#### Performance Tips:
- Increase `base_delay` if experiencing frequent rate limiting
- Run during off-peak hours (late night or early morning)
- Consider syncing in multiple sessions with different cookie values

---

## 🇨🇳 中文版本

### 📖 项目介绍
一个强大的Python脚本，自动从LeetCode中文站(leetcode.cn)下载所有已通过的题目代码。按照算法分类和编程语言智能整理代码，非常适合面试复习和代码回顾。

### ✨ 功能特点
- **🚀 自动同步**: 一键同步所有已通过的LeetCode题目
- **🌍 多语言支持**: Python、C++、Java、JavaScript、TypeScript、Go、Rust、Swift、Kotlin、Scala、Ruby
- **📂 智能分类**: 按算法类型自动分类存储（数组、链表、树、动态规划等）
- **🇨🇳 中文标题**: 自动获取中文题目标题
- **🔄 断点续传**: 支持中断后继续同步
- **🛡️ 防流控策略**: 智能延迟和重试机制，避免被限制访问
- **📊 统计信息**: 同步完成后显示详细统计

### 📁 生成的项目结构
```
leetcode-solutions/
├── solutions/
│   ├── 数组/
│   │   ├── Python/
│   │   │   ├── 1.两数之和.py
│   │   │   ├── 15.三数之和.py
│   │   │   └── 215.数组中的第K个最大元素.py
│   │   ├── C++/
│   │   └── Java/
│   ├── 链表/
│   │   ├── Python/
│   │   │   ├── 206.反转链表.py
│   │   │   └── 21.合并两个有序链表.py
│   │   └── C++/
│   │       └── 206.反转链表.cpp
│   ├── 二叉树/
│   │   ├── Python/
│   │   │   ├── 94.二叉树的中序遍历.py
│   │   │   └── 104.二叉树的最大深度.py
│   │   └── C++/
│   │       └── 94.二叉树的中序遍历.cpp
│   ├── 动态规划/
│   │   ├── Python/
│   │   │   ├── 70.爬楼梯.py
│   │   │   └── 121.买卖股票的最佳时机.py
│   │   └── C++/
│   │       └── 70.爬楼梯.cpp
│   └── ...其他分类
├── sync_leetcodeac.py   # 主同步脚本
├── cookie.txt           # LeetCode登录凭证（切勿分享）
├── .gitignore           # Git忽略规则
└── README.md            # 本文档
```

### 🚀 快速开始

#### 1. 环境准备
- Python 3.7+
- LeetCode中文站账号 (https://leetcode.cn)

安装所需包：
```bash
pip install requests
```

#### 2. 获取LeetCode Cookie
1. 登录 [LeetCode中文站](https://leetcode.cn/)
2. 按F12打开开发者工具
3. 进入Network（网络）标签页
4. 刷新页面
5. 找到任意请求，复制Request Headers中的`Cookie`值

#### 3. 创建Cookie文件
在项目目录创建`cookie.txt`：
```text
LEETCODE_SESSION=你的session值; csrftoken=你的csrf令牌值;
```

**⚠️ 重要**: 切勿将此文件提交到公开仓库！

#### 4. 运行同步脚本
```bash
python sync_leetcodeac.py
```

脚本将：
1. ✅ 验证Cookie
2. 📡 获取已解决题目列表
3. 💾 下载每个题目的AC提交
4. 📂 按分类和语言整理
5. 📊 显示完成统计

### ⚙️ 配置选项
可以在脚本中调整以下参数：

| 参数 | 说明 | 默认值 |
|------|------|--------|
| `base_delay` | 基础请求延迟（秒） | 2 |
| `max_retries` | 最大重试次数 | 3 |
| `batch_size` | 每处理多少个题目后长暂停 | 10 |

### 📝 生成的代码文件格式
```python
"""
LeetCode 1. 两数之和

🔗 https://leetcode.cn/problems/two-sum/
🟢 简单 | 🏷️ 哈希表,数组
💻 语言: Python | ⏱️ 40ms | 💾 15.2MB

📌 题目描述:
给定一个整数数组 nums 和一个整数目标值 target...

🎯 解题思路:
- 使用哈希表存储数值-索引对
- 遍历数组，检查补数是否在哈希表中

⚡ 时间复杂度: O(n)
💾 空间复杂度: O(n)

🔄 复习记录:
- 2024-01-15 🟢 自动同步
"""

class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        hashmap = {}
        for i, num in enumerate(nums):
            complement = target - num
            if complement in hashmap:
                return [hashmap[complement], i]
            hashmap[num] = i
```

### 🔧 高级用法

#### 手动指定恢复点
```python
# 在脚本中可以修改：
sync.sync_with_resume(solved_problems, resume_from=100)  # 从第101题开始
```

#### 只同步特定题目
```python
# 修改get_solved_problems()来筛选题目
# 或手动创建特定题目列表
specific_problems = [
    {'slug': 'two-sum', 'title': '两数之和', 'frontend_id': '1', 'difficulty': '🟢'},
    # ... 添加更多
]
```

### 📊 预期输出
```
✅ Cookie加载成功
📡 获取已解决的题目列表...
✅ 找到 156 个已解决的题目
🚀 开始同步AC代码... (从第 1 题开始)
📥 处理 (1/156): 两数之和
  ✅ 保存 Python: 1.两数之和.py
  ✅ 保存 C++: 1.两数之和.cpp
📥 处理 (2/156): 两数相加
  ✅ 保存 Python: 2.两数相加.py
⏳ 处理了 10 个题目，休息 12.3 秒避免流控...
...
📊 同步完成统计:
📁 总文件数: 156
  Python: 120 个
  C++: 36 个
🔧 总请求数: 428
🎉 同步结束!
```

### 🐛 故障排除

#### 常见问题：
1. **"Cookie加载成功"但找不到题目**
   - 检查是否已在leetcode.cn登录
   - Cookie可能已过期 - 获取新的Cookie

2. **"被限流，等待后重试..."**
   - 脚本会自动处理，使用指数退避策略
   - 如果频繁出现，可增加`base_delay`值

3. **特定题目"未找到AC代码"**
   - 确保该题目有已通过的提交
   - 有些题目可能只在特定语言中有提交

4. **脚本在~40个题目后停止**
   - 这是LeetCode的反爬虫保护
   - 脚本支持断点续传 - 只需再次运行即可

#### 性能优化建议：
- 如果频繁被限流，增加`base_delay`值
- 在非高峰时段运行（深夜或清晨）
- 考虑使用不同的Cookie值分多次同步

### 🔄 Git上传到GitHub

#### 首次上传：
```bash
# 1. 初始化本地仓库
git init

# 2. 创建.gitignore避免上传敏感文件
echo "cookie.txt" > .gitignore
echo "sync_progress.txt" >> .gitignore
echo "__pycache__/" >> .gitignore
echo "*.pyc" >> .gitignore

# 3. 添加文件
git add .

# 4. 提交
git commit -m "初始提交: LeetCode刷题记录"

# 5. 连接到GitHub仓库（先在GitHub上创建）
git remote add origin https://github.com/你的用户名/leetcode-solutions.git

# 6. 推送
git push -u origin main
```

#### 后续更新：
```bash
# 运行同步脚本获取新题目
python sync_leetcodeac.py

# 查看更改
git status

# 添加更改
git add .

# 提交
git commit -m "更新: $(date +'%Y-%m-%d')"

# 推送
git push
```

## 📄 许可证 / License
MIT License - 详见LICENSE文件

## 🤝 贡献 / Contributing
欢迎提交Issue和Pull Request！无论是功能建议、Bug报告还是代码改进，都热烈欢迎。

---

<p align="center">
  祝刷题愉快！Happy Coding! 🚀
</p>