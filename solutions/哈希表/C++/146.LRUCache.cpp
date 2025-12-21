"""
LeetCode 146. LRU Cache

🔗 https://leetcode.cn/problems/lru-cache/
🟡 难度 | 🏷️ Design, Hash Table, Linked List, Doubly-Linked List
💻 语言: C++ | ⏱️ 90 ms | 💾 169.2 MB

📌 题目描述:
Design a data structure that follows the constraints of a Least Recently Used (LRU) cache.

Implement the LRUCache class:


	LRUCache(int capacity) Initialize the LRU cache with positive size capacity...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

struct Node {
        Node* pre;
        Node* next;
        int key;
        int val;
        Node() : key(0), val(0), pre(nullptr), next(nullptr) {}
        Node(int _key, int _val): key(_key), val(_val), pre(nullptr), next(nullptr) {}
    };

class LRUCache {
public:
    LRUCache(int capacity) {
        _capacity = capacity;
        _size = 0;
        head = new Node();
        tail = new Node();
        head->next = tail;
        tail->pre = head;
    }
    
    int get(int key) {
        if(kv_map.find(key) == kv_map.end()) {
            return -1;
        }
        Node* node = kv_map[key];
        moveToHead(node);
        return node->val;
    }
    
    void put(int key, int value) {
        if (kv_map.find(key) != kv_map.end()){
            Node* node = kv_map[key];
            node->val = value;
            moveToHead(node);
        } else {
            Node* node = new Node(key, value);
            kv_map[key] = node;
            addToHead(node);
            _size++;
            if(_size > _capacity) {
                Node* node = removeTail();
                kv_map.erase(node->key);
                delete node;
                _size--;
            }
        }
    }

private:
    int _capacity;
    int _size;
    Node* head;
    Node* tail;
    unordered_map<int, Node*> kv_map;

    void addToHead(Node* node){
        node->pre = head;
        node->next = head->next;
        head->next->pre = node;
        head->next = node;
    }

    void removeNode(Node* node){
        node->pre->next = node->next;
        node->next->pre = node->pre;
    }

    void moveToHead(Node* node){
        removeNode(node);
        addToHead(node);
    }

    Node* removeTail() {
        Node* node = tail->pre;
        removeNode(node);
        return node;
    }
};



/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */