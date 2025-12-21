#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
#include <unordered_map>
#include <algorithm>
#include <cassert>

using namespace std;

class TravelBuddy {
public:
    class Buddy {
    public:
        string name;
        int similarity;
        unordered_set<string> wishList;
        
        Buddy(string name, int similarity, unordered_set<string> wishList) 
            : name(name), similarity(similarity), wishList(wishList) {}
        
        // 用于排序：按相似度降序排列
        bool operator<(const Buddy& other) const {
            return similarity > other.similarity; // 降序
        }
    };

private:
    vector<Buddy> buddies;
    unordered_set<string> myWishList;

public:
    TravelBuddy(const unordered_set<string>& myWishList, 
                const unordered_map<string, unordered_set<string>>& friendsWishList) {
        this->myWishList = myWishList;
        
        for (const auto& entry : friendsWishList) {
            const string& name = entry.first;
            const unordered_set<string>& wishList = entry.second;
            
            // 计算相似度（交集大小）
            int similarity = 0;
            for (const string& city : wishList) {
                if (myWishList.count(city)) {
                    similarity++;
                }
            }
            
            // 如果相似度至少是朋友愿望清单的一半，则加入buddies
            if (similarity >= wishList.size() / 2) {
                buddies.push_back(Buddy(name, similarity, wishList));
            }
        }
        
        // 按相似度降序排序
        sort(buddies.begin(), buddies.end());
    }
    
    vector<Buddy> getSortedBuddies() const {
        return buddies;
    }
    
    vector<string> recommendCities(int k) {
        vector<string> res;
        int remaining = k;
        
        for (const auto& buddy : buddies) {
            if (remaining <= 0) break;
            
            // 获取buddy有但我没有的城市
            vector<string> diff;
            for (const string& city : buddy.wishList) {
                if (!myWishList.count(city)) {
                    diff.push_back(city);
                }
            }
            
            if (diff.size() <= remaining) {
                // 如果差异城市数量小于等于剩余需求，全部加入
                res.insert(res.end(), diff.begin(), diff.end());
                remaining -= diff.size();
            } else {
                // 只加入部分城市
                res.insert(res.end(), diff.begin(), diff.begin() + remaining);
                remaining = 0;
            }
        }
        
        return res;
    }
};

// 测试用例
void test1() {
    unordered_set<string> myWishList = {"a", "b", "c", "d"};
    
    unordered_set<string> wishList1 = {"a", "b", "e", "f"};
    unordered_set<string> wishList2 = {"a", "c", "d", "g"};
    unordered_set<string> wishList3 = {"c", "f", "e", "g"};
    
    unordered_map<string, unordered_set<string>> friendWishLists = {
        {"Buddy1", wishList1},
        {"Buddy2", wishList2},
        {"Buddy3", wishList3}
    };
    
    TravelBuddy sol(myWishList, friendWishLists);
    vector<string> res = sol.recommendCities(10);
    
    // 验证结果
    assert(res.size() == 3);
    // 注意：由于unordered_set无序，推荐城市的顺序可能不同
    // 但根据排序规则，应该先推荐相似度高的朋友的城市
    // Buddy2相似度=3，Buddy1相似度=2，Buddy3相似度=1
    // 所以先推荐Buddy2的"g"，然后是Buddy1的"e","f"
    
    unordered_set<string> expected = {"g", "e", "f"};
    unordered_set<string> actual(res.begin(), res.end());
    assert(actual == expected);
    
    cout << "Test 1 passed!" << endl;
}

// 另一个测试用例
void test2() {
    unordered_set<string> myWishList = {"Paris", "London", "Tokyo", "New York"};
    
    unordered_set<string> wishList1 = {"Paris", "London", "Rome", "Madrid"};
    unordered_set<string> wishList2 = {"Tokyo", "New York", "Seoul", "Beijing"};
    unordered_set<string> wishList3 = {"Paris", "Rome", "Barcelona", "Lisbon"};
    
    unordered_map<string, unordered_set<string>> friendWishLists = {
        {"Alice", wishList1},
        {"Bob", wishList2},
        {"Charlie", wishList3}
    };
    
    TravelBuddy sol(myWishList, friendWishLists);
    vector<string> res = sol.recommendCities(5);
    
    // Alice相似度=2，Charlie相似度=1，Bob相似度=2（但Bob的愿望清单有4个，相似度2>=2，所以是buddy）
    // 但Bob的相似度也是2，和Alice相同，但题目Java代码的排序是稳定的
    // C++的sort可能不同，但相似度相同的情况下，推荐顺序可能不同
    
    cout << "Test 2: Recommended cities: ";
    for (const auto& city : res) {
        cout << city << " ";
    }
    cout << endl;
}

int main() {
    test1();
    test2();
    return 0;
}