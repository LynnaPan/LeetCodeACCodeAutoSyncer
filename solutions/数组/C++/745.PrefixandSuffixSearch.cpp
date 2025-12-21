"""
LeetCode 745. Prefix and Suffix Search

🔗 https://leetcode.cn/problems/prefix-and-suffix-search/
🔴 难度 | 🏷️ Design, Trie, Array, Hash Table, String
💻 语言: C++ | ⏱️ 328 ms | 💾 175.3 MB

📌 题目描述:
Design a special dictionary that searches the words in it by a prefix and a suffix.

Implement the WordFilter class:


	WordFilter(string[] words) Initializes the object with the words in the dictiona...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

struct Node {
    int weight {-1};
    Node* next[27];

    Node() {
        memset(next, 0,  sizeof(next));
    }
};


class WordFilter {
private:
    Node* root = new Node();
public:

    WordFilter(vector<string>& words) {
        int num = words.size();
        for(int weight = 0; weight < num; weight++) {
            string full_word = words[weight] + "#" + words[weight];
            int word_size = words[weight].size();

            for(int i = 0; i < word_size; i++) {
                Node* cur = root;
                for(int j = i; j < full_word.size(); j++) {
                    int index = (full_word[j] == '#' ? 26 : full_word[j] - 'a');
                    if(cur->next[index] == nullptr) {
                        cur->next[index] = new Node();
                    }
                    
                    cur = cur->next[index];
                    cur->weight = weight;
                }
            }
        }

    }
    
    int f(string prefix, string suffix) {
        string full_word = suffix + "#" + prefix;
        Node* cur = root;
        for(auto& c : full_word) {
            int index = (c == '#' ? 26 : c - 'a');
            if(cur->next[index] == nullptr) {
                return -1;
            }
            cur = cur->next[index];
        }

        return cur->weight;

    }
};

/**
 * Your WordFilter object will be instantiated and called as such:
 * WordFilter* obj = new WordFilter(words);
 * int param_1 = obj->f(prefix,suffix);
 */