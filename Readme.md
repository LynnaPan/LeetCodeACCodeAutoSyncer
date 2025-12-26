# LeetCode AC代码自动同步工具

一个自动从 LeetCode 同步你已通过的题目代码到本地的工具，支持多语言、自动分类和断点续传。

## ✨ 功能特点

- **自动同步**：一键同步所有已通过的 LeetCode 题目
- **多语言支持**：支持 Python、C++、Java、JavaScript 等多种语言
- **智能分类**：按算法类型自动分类存储（数组、链表、动态规划等）
- **中文友好**：自动获取中文题目标题和描述
- **断点续传**：支持中断后继续同步，避免重复劳动
- **防流控策略**：智能延迟和重试机制，避免被 LeetCode 限制访问

## 📁 项目结构

```
leetcode-solutions/
├── solutions/                    # 同步的代码文件
│   ├── 数组/
│   │   ├── Python/
│   │   │   ├── 1.两数之和.py
│   │   │   └── 215.数组中的第K个最大元素.py
│   │   ├── C++/
│   │   │   └── 1.两数之和.cpp
│   │   └── Java/
│   │       └── 1.两数之和.java
│   ├── 链表/
│   │   ├── Python/
│   │   │   └── 206.反转链表.py
│   │   └── C++/
│   │       └── 206.反转链表.cpp
│   └── 动态规划/
│       ├── Python/
│       │   └── 70.爬楼梯.py
│       └── C++/
│           └── 70.爬楼梯.cpp
├── sync_leetcode_with_retry.py   # 主同步脚本
├── cookie.txt                    # LeetCode登录凭证
└── README.md                     # 项目说明
```

## 🚀 快速开始

### 1. 准备工作

确保你的系统已安装：
- Python 3.7+
- pip (Python包管理器)

安装依赖：
```bash
pip install requests
```

### 2. 获取 LeetCode Cookie

1. 登录 [LeetCode 中文站](https://leetcode.cn/)
2. 按 F12 打开开发者工具
3. 进入 Network (网络) 标签页
4. 刷新页面
5. 复制任意请求的 Cookie 值

### 3. 创建 Cookie 文件

创建 `cookie.txt` 文件，将复制的 Cookie 粘贴进去：

```
LEETCODE_SESSION=你的session值;csrftoken=你的token值;
```

**注意**：Cookie 是敏感信息，不要将其上传到公开仓库！

### 4. 运行同步脚本

```bash
python sync_leetcode_with_retry.py
```

脚本会：
1. 自动检测登录状态
2. 获取你已通过的题目列表
3. 按批次同步代码到本地

## ⚙️ 配置选项

你可以在脚本中调整以下参数：

| 参数 | 说明 | 默认值 |
|------|------|--------|
| `base_delay` | 基础请求延迟（秒） | 2 |
| `max_retries` | 最大重试次数 | 3 |
| `batch_size` | 每批处理题目数 | 10 |

## 📝 代码文件格式

同步的每个代码文件都会包含详细的头部注释：

```python
"""
LeetCode 1. 两数之和

🔗 https://leetcode.cn/problems/two-sum/
🟢 简单 | 🏷️ 哈希表,数组
💻 语言: Python | ⏱️ 40ms | 💾 15.2MB

📌 题目描述:
给定一个整数数组 nums 和一个整数目标值 target...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2024-01-15 🟢 自动同步
"""

# 你的AC代码...
```

## 🔄 断点续传

如果同步过程中断：
- 脚本会自动保存进度到 `sync_progress.txt`
- 下次运行时会从上次中断的地方继续
- 完成同步后进度文件会自动删除

手动继续同步：
```python
# 在脚本中调用
sync.sync_with_resume(solved_problems, resume_from=50)  # 从第51题开始
```

## 📊 算法分类

脚本支持以下算法分类：

| 分类 | 包含标签 |
|------|----------|
| 数组 | array, hash-table |
| 链表 | linked-list |
| 二叉树 | tree |
| 动态规划 | dynamic-programming |
| DFS | depth-first-search |
| BFS | breadth-first-search |
| 二分查找 | binary-search |
| 栈/队列 | stack, queue |
| 堆 | heap |
| 字符串 | string |
| 数学 | math |
| 其他 | 未匹配标签的题目 |

## 🛠️ 常见问题

### Q1: Cookie 无效怎么办？
A: Cookie 会过期，请重新获取并更新 `cookie.txt`。

### Q2: 同步速度太慢？
A: 可以适当减少 `base_delay` 值，但要注意避免被 LeetCode 限制。

### Q3: 某些题目没有同步成功？
A: 检查 LeetCode 上该题目是否有 AC 提交记录。如果是新做的题目，需要确保已提交并通过。

### Q4: 如何只同步特定语言？
A: 可以修改脚本中的 `get_ac_submissions` 方法，过滤掉不需要的语言。

## 📈 同步统计

每次同步完成后会显示统计信息：
```
📊 同步完成统计:
📁 总文件数: 156
  Python: 120 个
  C++: 36 个
🔧 总请求数: 428
```

## 🔧 高级用法

### 分批同步
```python
# 先同步前50题
solved = sync.get_solved_problems()
sync.sync_with_resume(solved[:50], 0)

# 再同步后面的
sync.sync_with_resume(solved[50:], 50)
```

### 自定义分类规则
修改 `get_category` 方法中的 `category_map` 字典来自定义分类规则。

### 扩展支持的语言
修改 `detect_language` 方法中的 `lang_map` 字典来支持更多编程语言。

## 🤝 贡献

欢迎提交 Issue 和 Pull Request 来改进这个工具！

## ⚠️ 免责声明

本工具仅用于个人学习目的，请遵守 LeetCode 的使用条款。建议不要频繁同步，以免给 LeetCode 服务器带来不必要的负担。

## 📄 许可证

MIT License

---

**提示**：定期同步你的 LeetCode 代码，建立个人刷题仓库，面试复习时更有信心！