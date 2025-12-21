"""
LeetCode 212. Word Search II

🔗 https://leetcode.cn/problems/word-search-ii/
🔴 难度 | 🏷️ Trie, Array, String, Backtracking, Matrix
💻 语言: C++ | ⏱️ 534 ms | 💾 18.5 MB

📌 题目描述:
Given an m x n board of characters and a list of strings words, return all words on the board.

Each word must be constructed from letters of sequentially adjacent cells, where adjacent cells are hori...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class TrieNode {

public:
    unordered_map<char, TrieNode*> children;
    string word = "";

    TrieNode(){}
};

class Solution {
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        //先把所有的word都插入到trie tree中
        root = new TrieNode();

        for(auto word : words){
            insert(word);
        }

        set<string> setRes;
        vector<string> ans;
        for(int i = 0; i < board.size(); i++){
            for(int j = 0; j < board[0].size(); j++){
                dfs(board, i, j, setRes, root);
            }
        }

        for(auto &word : setRes){
            ans.emplace_back(word);
        }
        return ans;
    }

private:
    TrieNode* root;

    void insert(string& word) {
        TrieNode* node = root;
        for(auto c : word){
            if(node->children.find(c) == node->children.end()){
                node->children[c] = new TrieNode();  
            }
            node = node->children[c];
        }
        node->word = word;
    }

    bool dfs(vector<vector<char>>& board, int row, int col, set<string>& res, TrieNode* root){

        char ch = board[row][col];
        
        if(root == nullptr || !root->children.count(ch)){
            return false;
        }

        TrieNode* node = root->children[ch];
        if(node->word.size() > 0){
            res.insert(node->word);
            node->word = "";
        }

        board[row][col] = '#';
        for(int i = 0; i < 4; i++){
            int nr = row + dirs[i][0];
            int nc = col + dirs[i][1];
            if(nr >=0 && nr < board.size() && nc >= 0 && nc < board[0].size() 
            && board[nr][nc] != '#'){
                dfs(board, nr, nc, res, node);
            }
        }

        board[row][col] = ch;
        return true;
    }

    int dirs[4][2] = {
        {0, 1},
        {0, -1},
        {1, 0},
        {-1, 0}
    };

};

