"""
LeetCode 208. Implement Trie (Prefix Tree)

🔗 https://leetcode.cn/problems/implement-trie-prefix-tree/
🟡 难度 | 🏷️ Design, Trie, Hash Table, String
💻 语言: C++ | ⏱️ 83 ms | 💾 47.6 MB

📌 题目描述:
A trie (pronounced as &quot;try&quot;) or prefix tree is a tree data structure used to efficiently store and retrieve keys in a dataset of strings. There are various applications of this data structur...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class TrieNode {
public: 
    unordered_map<char, TrieNode*> _children;
    bool _isEndOfWord;

    TrieNode() {
        _isEndOfWord = false;
    }

    TrieNode(unordered_map<char, TrieNode*> children, bool isEndOfWord){
        _children = children;
        _isEndOfWord = isEndOfWord;
    }
};

class Trie {
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* node = root;
        for(auto c : word){
            if(node->_children.find(c) == node->_children.end()){
                node->_children[c] = new TrieNode();
            }
            node = node->_children[c];
        }
        node->_isEndOfWord = true;
    }
    
    bool search(string word) {
        TrieNode* node = root;
        for(auto c : word){
            if(node->_children.find(c) == node->_children.end()){
                return false;
            }
            node = node->_children[c];
        }
        return node->_isEndOfWord;   
    }
    
    bool startsWith(string prefix) {
        TrieNode* node = root;
        for(auto c : prefix){
            if(node->_children.find(c) == node->_children.end()){
                return false;
            }
            node = node->_children[c];
        }
        return true;
    }


};



/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */