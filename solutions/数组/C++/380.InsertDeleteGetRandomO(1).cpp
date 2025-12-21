"""
LeetCode 380. Insert Delete GetRandom O(1)

🔗 https://leetcode.cn/problems/insert-delete-getrandom-o1/
🟡 难度 | 🏷️ Design, Array, Hash Table, Math, Randomized
💻 语言: C++ | ⏱️ 51 ms | 💾 110.7 MB

📌 题目描述:
Implement the RandomizedSet class:


	RandomizedSet() Initializes the RandomizedSet object.
	bool insert(int val) Inserts an item val into the set if not present. Returns true if the item was not pres...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class RandomizedSet {
public:
    RandomizedSet() {
        
    }
    
    bool insert(int val) {
        auto it = hashMap.find(val);
        if(it != hashMap.end()) return false;
        dynamicArray.emplace_back(val);
        hashMap[val] = dynamicArray.size() - 1;
        return true;
    }
    
    bool remove(int val) {
        auto it = hashMap.find(val);
        if(it == hashMap.end()) return false;
        int oriIndex = hashMap[val];
        hashMap[dynamicArray[dynamicArray.size() - 1]] = oriIndex;
        hashMap.erase(val);
        dynamicArray[oriIndex] = dynamicArray[dynamicArray.size() - 1];
        dynamicArray.pop_back();
        return true;
    }
    
    int getRandom() {
        int size = dynamicArray.size();
        int ranPos = rand() % size;
        return dynamicArray[ranPos];
    }

private:
    unordered_map<int, int> hashMap;
    vector<int> dynamicArray;
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */