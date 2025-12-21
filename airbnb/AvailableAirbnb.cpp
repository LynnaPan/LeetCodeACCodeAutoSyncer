
//有一个算法题，有多个airbnb,

// 每个airbnb的可定为：

// A： 1 2 3 4 7 8 9

// B 2 3 4 8 9 10

// C: 2 3 4 xxx



// 给定一个range, (3,10)如果两个airbnb能把这个range 连起来，就返回这两个airbnb，请用C++实现

#include <vector>
#include <string>
#include <unordered_set>

using namespace std;

class Solution {
public:
    vector<string> availableAirbnb(const vector<pair<string, vector<int>>>& airbnbs, pair<int, int> range) {
        vector<string> result;
        int rangeStart = range.first;
        int rangeEnd = range.second;

        for (const auto& airbnb1 : airbnbs) {
            for (const auto& airbnb2 : airbnbs) {
                if (airbnb1.first != airbnb2.first) {
                    if (canCoverRange(airbnb1.second, airbnb2.second, rangeStart, rangeEnd)) {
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
    bool canCoverRange(const vector<int>& dates1, const vector<int>& dates2, int rangeStart, int rangeEnd) {
        unordered_set<int> availableDates;
        for (int date : dates1) {
            availableDates.insert(date);
        }
        for (int date : dates2) {
            availableDates.insert(date);
        }

        for (int day = rangeStart; day <= rangeEnd; ++day) {
            if (availableDates.find(day) == availableDates.end()) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    Solution solution;
    vector<pair<string, vector<int>>> airbnbs = {
        {"A", {1, 2, 3, 4, 7, 8, 9}},
        {"B", {2, 3, 4, 8, 9, 10}},
        {"C", {2, 3, 4}},
        {"D", {5, 6, 7, 8, 9, 10}}

    };
    pair<int, int> range = {3, 10};
    vector<string> result = solution.availableAirbnb(airbnbs, range);
    // 输出结果
    for (const string& name : result) {
        printf("%s ", name.c_str());
    }
    return 0;
}   