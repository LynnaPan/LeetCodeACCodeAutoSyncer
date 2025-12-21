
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

class Solution {
public:
    vector<string> availableAirbnbOneChange(const vector<pair<string, vector<int>>>& airbnbs, pair<int, int> range) {
        vector<string> result;
        int start = range.first;
        int end = range.second;

        for (const auto& airbnb1 : airbnbs) {
            for (const auto& airbnb2 : airbnbs) {
                if (airbnb1.first != airbnb2.first) {
                    if (canCoverRangeWithOneChange(airbnb1.second, airbnb2.second, start, end)) {
                        result.push_back(airbnb1.first);
                        result.push_back(airbnb2.first);
                        return result;
                    }
                }
            }
        }
        return result; // 如果没有找到合适的airbnb组合，返回空结果
    }

private:
    bool canCoverRangeWithOneChange(const vector<int>& dates1, const vector<int>& dates2, int rangeStart, int rangeEnd) {
        unordered_set<int> availableDates1;
        unordered_set<int> availableDates2;
        for (int date : dates1) {
            availableDates1.insert(date);
        }
        for (int date : dates2) {
            availableDates2.insert(date);
        }

        // check if we can cover the range with one change
        for (int changeDay = rangeStart; changeDay <= rangeEnd; ++changeDay) {
            bool canCoverBeforeChange = true;
            for (int day = rangeStart; day < changeDay; ++day) {
                if (availableDates1.find(day) == availableDates1.end()) {
                    canCoverBeforeChange = false;
                    break;
                }
            }

            bool canCoverAfterChange = true;
            for (int day = changeDay; day <= rangeEnd; ++day) {
                if (availableDates2.find(day) == availableDates2.end()) {
                    canCoverAfterChange = false;
                    break;
                }
            }

            if (canCoverBeforeChange && canCoverAfterChange) {
                return true;
            }
        }
        return false;
    }
};

class Solution2 {
public:
    vector<pair<string, string>> availableAirbnbOneChange(const vector<pair<string, vector<int>>>& airbnbs, pair<int, int> range) {
        vector<Airbnb> airbnbList;
        for(auto& [name, dates] : airbnbs){
            Airbnb one;
            one.name = name;
            unordered_set<int> dateSet(dates.begin(), dates.end());
            one.availableDates = dateSet;
            airbnbList.push_back(one);
        }

        int start = range.first;
        int end = range.second;
        set<pair<string, string>> resultSet;
        vector<pair<string, string>> result;

        //枚举可以换的日期
        for(int mid = start; mid < end; mid++){
            
            vector<string> setA;
            vector<string> setB;
            //check S, M
            for(auto& airbnb : airbnbList){
                if(checkCanCover(airbnb.availableDates, start, mid)){
                    setA.emplace_back(airbnb.name);
                }

                if(checkCanCover(airbnb.availableDates, mid+1, end)){
                    setB.emplace_back(airbnb.name);
                }
            }

            for(auto& name1 : setA){
                for(auto& name2 : setB){
                    if(name1 != name2){
                        resultSet.insert({name1, name2});
                    }
                }
            }
        }

        for(auto& one : resultSet){
            result.push_back(one);
        }
        return result;
        
    }




private:
    struct Airbnb {
        string name;
        unordered_set<int> availableDates;
    };

    bool checkCanCover(unordered_set<int>& dates, int start, int end){
        for(int day = start; day <= end; day++){
            if(!dates.count(day)) {
                return false;
            }
        }
        return true;
    }

};

int main() {
    // 示例测试
    Solution sol;
    vector<pair<string, vector<int>>> airbnbs = {
        {"A", {1, 2, 3, 4, 7, 8, 9}},
        {"B", {2, 3, 4, 8, 9, 10}},
        {"C", {2, 3, 4, 5, 6}},
        {"D", {5, 6, 7, 8, 9, 10}}
    };
    pair<int, int> range = {3, 10};
    // vector<string> res = sol.availableAirbnbOneChange(airbnbs, range);
    
    // // 输出结果
    // if (!res.empty()) {
    //     cout << "Available Airbnbs: " << res[0] << " and " << res[1] << endl;
    // } else {
    //     cout << "No available Airbnbs found." << endl;
    // }

    Solution2 sol2;
    vector<pair<string, string>> res2 = sol2.availableAirbnbOneChange(airbnbs, range);
    
    // 输出结果
    if (!res2.empty()) {
        for(auto& r : res2){
            cout << "Available Airbnbs: " << r.first << " and " << r.second << endl;
        } 
    } else {
        cout << "No available Airbnbs found." << endl;
    }

    return 0;
}