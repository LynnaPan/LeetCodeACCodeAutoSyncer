
//有一个算法题，有多个airbnb,

// 每个airbnb的可定为：

// A： 1 2 3 4 7 8 9

// B 2 3 4 8 9 10

// C: 2 3 4 xxx

// 给定一个range, (3,10)，如果两个airbnb能把这个range 连起来，就返回这两个airbnb，游客中途只允许换一次hotel，要求时间复杂度n^2

#include <vector>
#include <string>
#include <unordered_set>
#include <iostream>
#include <set>

using namespace std;
struct Airbnb {
        string name;
        vector<vector<int>> availableDateRanges; // 每个airbnb的可用日期区间列表
};

class Solution {
public:
    // 要求时间复杂度n^2
    vector<pair<string, string>> availableAirbnbOneChange(const vector<pair<string, vector<int>>>& airbnbs, pair<int, int> range) {
        //先把日期变成区间集合
        vector<Airbnb> airbnbList;
        for(auto& p : airbnbs){
            Airbnb ab;
            ab.name = p.first;
            int start = 0, right = 0;
            for(int i = 0; i < p.second.size(); i++){
                if(i == 0) {
                    start = p.second[i];
                    right = p.second[i];
                } else {
                    if(p.second[i] == right + 1){
                        right +=1;
                    } else {
                        ab.availableDateRanges.push_back({start, right});
                        start = p.second[i];
                        right = p.second[i];
                    }
                }

                if(i == p.second.size() -1){
                    ab.availableDateRanges.push_back({start, right});
                }
            }
            airbnbList.push_back(ab);
        }
        // 两重循环，找出所有符合条件的airbnb组合
        vector<pair<string, string>> result;
        for(auto& a1: airbnbList) {
            for(auto& a2: airbnbList){
                if(a1.name != a2.name){
                    if(canCoverRangeWithOneChange(a1.availableDateRanges, a2.availableDateRanges, range.first, range.second)){
                        result.push_back({a1.name, a2.name});
                    }
                }
            }
        }
        
        return result;
    }


    bool canCoverRangeWithOneChange(const vector<vector<int>>& ranges1, const vector<vector<int>>& ranges2, int rangeStart, int rangeEnd) {
        
        for(auto& r1 : ranges1){
            // 找到start可以落的第一个区间：
            if(r1[0] <= rangeStart && r1[1] >= rangeStart){
                for(auto& r2 : ranges2){
                    // 找到第一个可以接上的区间
                    if(r2[0] > r1[1]){
                        break;
                    }
                    // 判断是否覆盖了整个区间
                    if(r2[0] <= r1[1] && r2[1] >= rangeEnd){
                        return true;
                    }
                }
            }
        }

        return false;
    }
    
};



int main() {
    Solution sol;
    vector<pair<string, vector<int>>> airbnbs = {
        {"A", {1, 2, 3, 4, 7, 8, 9}},
        {"B", {2, 3, 4, 8, 9, 10}},
        {"C", {3, 4, 5, 6, 7, 8, 9, 10}}
    };

    pair<int, int> range = {3, 10};
    vector<pair<string, string>> result = sol.availableAirbnbOneChange(airbnbs, range);
    
    for(auto& p : result){
        cout << "(" << p.first << ", " << p.second << ")" << endl;
    }
    
    return 0;
}

