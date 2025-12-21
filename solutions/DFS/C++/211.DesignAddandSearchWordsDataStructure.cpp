"""
LeetCode 211. Design Add and Search Words Data Structure 设计添加与搜索单词数据结构

🔗 https://leetcode.cn/problems/design-add-and-search-words-data-structure/
🟡 难度 | 🏷️ Depth-First Search, Design, Trie, String
💻 语言: C++ | ⏱️ 1314 ms | 💾 576.4 MB

📌 题目描述:
Design a data structure that supports adding new words and finding if a string matches any previously added string.

Implement the WordDictionary class:


	WordDictionary() Initializes the object.
	vo...

🎯 解题思路:
- 使用Trie树（前缀树）来存储添加的单词。
- 在添加单词时，将每个字符依次插入Trie树中，最后标记单词结束。
- 在搜索单词时，使用深度优先搜索（DFS）来处理包含通配符'.'的情况，递归检查每个字符。


⚡ 时间复杂度: O(N) 其中N是单词的长度
💾 空间复杂度: O(N)

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class TrieNode {

public:
    unordered_map<char, TrieNode*> children;
    bool isEndOfWord;
    TrieNode() {
        isEndOfWord = false;
    }
    
};

class WordDictionary {
public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* cur = root;
        for(auto& c : word){
            if(cur->children.find(c) == cur->children.end()){
                cur->children[c] = new TrieNode();
            }
            cur = cur->children[c];
        }
        cur->isEndOfWord = true;
    }
    
    bool search(string word) {
        TrieNode* cur = root;
        return dfs(word, 0, cur);
    }

private:
    TrieNode* root;

    bool dfs(string word, int index, TrieNode* cur){
        if(index == word.size()) return cur->isEndOfWord;

        char c = word[index];
        if(c == '.'){
            for(int i = 0; i < 26; i++){
                char letter = 'a' + i;
                if(cur->children.find(letter) != cur->children.end() && 
                dfs(word, index+1, cur->children[letter])){
                    return true;
                }
            }
        } else {
            if(cur->children.find(c) != cur->children.end() &&
            dfs(word, index+1, cur->children[c])){
                return true;
            }
        }

        return false;
    }

};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */