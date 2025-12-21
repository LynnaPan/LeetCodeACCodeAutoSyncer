// 题目描述这是您先前询问的“最少房源覆盖”问题的具体化。
// 给定一个目标日期范围 $\text{Range} = [S, E]$，以及一组房源 $\text{H} = \{H_1, H_2, \ldots, H_N\}$。每个房源 $H_i$ 都有一个连续的可用日期区间 $I_i = [s_i, e_i]$。
// 请设计一个算法，找出最少数量的房源集合 $\text{S} \subseteq \text{H}$，使得这些房源的可用区间的并集能够完全覆盖目标范围 $[S, E]$。如果无法完全覆盖，返回空。

#include <vector>
#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<string> bookAirbnb(const vector<pair<string, vector<int>>>& airbnbs, pair<int, int> range) {
        vector<string> result;
        int rangeStart = range.first;
        int rangeEnd = range.second;
        unordered_set<int> datesToCover;
        for (int day = rangeStart; day <= rangeEnd; ++day) {
            datesToCover.insert(day);
        }
        // 记录每个房源是否已被预订
        vector<bool> booked(airbnbs.size(), false);
        // 贪心选择能够覆盖最多未覆盖日期的房源
        // 题目没有假定有解，会导致死循环，请重新改写
        while (!datesToCover.empty() && result.size() < airbnbs.size()) {
            int bestIndex = -1;
            int maxCovered = 0;
            // 找到覆盖最多未覆盖日期的房源
            for (int i = 0; i < airbnbs.size(); ++i) {
                if (booked[i]) continue;

                int coveredCount = 0;
                for (int date : airbnbs[i].second) {
                    if (datesToCover.find(date) != datesToCover.end()) {
                        coveredCount++;
                    }
                }

                if (coveredCount > maxCovered) {
                    maxCovered = coveredCount;
                    bestIndex = i;
                }
            }

            if (bestIndex == -1) {
                break; // No more airbnbs can cover remaining dates
            }

            result.push_back(airbnbs[bestIndex].first);
            booked[bestIndex] = true;

            for (int date : airbnbs[bestIndex].second) {
                datesToCover.erase(date);
            }
        }
        if (!datesToCover.empty()) {
            return {}; // 无法完全覆盖，返回空
        }
        return result;
    }
};

int main() {
    Solution solution;
    vector<pair<string, vector<int>>> airbnbs = {
        {"A", {1, 2, 3, 4, 7, 8, 9}},
        {"B", {2, 3, 4, 8, 9, 10}},
        {"C", {2, 3, 4}},
        {"D", {5, 6, 7, 10}},
        {"E", {1, 5, 6, 7, 10}},
        //{"F", {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}}
    };
    pair<int, int> range = {3, 10};
    vector<string> result = solution.bookAirbnb(airbnbs, range);
    for (const string& name : result) {
        printf("%s ", name.c_str());
    }
    return 0;
}