// """
// LeetCode 127. Word Ladder 单词接龙

// 🔗 https://leetcode.cn/problems/word-ladder/
// 🔴 难度 | 🏷️ Breadth-First Search, Hash Table, String
// 💻 语言: C++ | ⏱️ 98 ms | 💾 21.5 MB

// 📌 题目描述:
// A transformation sequence from word beginWord to word endWord using a dictionary wordList is a sequence of words beginWord -&gt; s1 -&gt; s2 -&gt; ... -&gt; sk such that:


// 	Every adjacent pair of wor...

// 🎯 解题思路:
// - BFS 广度优先搜索
// - 从 beginWord 开始，每次变换一个字母（26个字母），生成所有可能的新单词
// - 检查生成的新单词是否在 wordList 中，且未被访问过
// - 使用队列存储当前单词和变换步数
// - 遇到 endWord 时返回当前步数

// ⚡ 时间复杂度: O(N * M * 26) , N是wordList的长度，M是单词的长度
// 💾 空间复杂度: O(N * M)

// 🔄 复习记录:
// - 2025-11-28 🟢 自动同步
// """

class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        if(beginWord == endWord) return 1;

        queue<pair<string, int>> changStep;
        unordered_map<string, bool> wordBank;
        for(auto& word : wordList){
            wordBank[word] = false;
        }

        //要求返回序列长度，所以第一个是1
        changStep.push({beginWord, 1});
        wordBank[beginWord] = true;
        if(!wordBank.count(endWord)) return 0;

        int result = 0;
        while(!changStep.empty()) {
            auto [curStr, curStep] = changStep.front();
            changStep.pop();
            if(curStr == endWord) return curStep;

            //生成所有的可能结果，看看是否在单词列表中
            for(int i = 0; i < curStr.size(); i++){
                char originalChar = curStr[i];

                //尝试所有的可能
                for(char c = 'a'; c <= 'z'; c++){
                    if(c == originalChar) continue;

                    //创建新的单词
                    string newStr = curStr;
                    newStr[i] = c;

                    if(wordBank.find(newStr) != wordBank.end() && wordBank[newStr] == false){
                        if(newStr == endWord) return curStep + 1;
                        wordBank[newStr] = true;
                        changStep.push({newStr, curStep + 1});
                    }
                }
            }
        }
        return 0;
    }
};