//给定一个目标日期范围 $\text{Range} = [S, E]$，和一组房源 $\text{H}$。
//每个房源 $H_i$ 有：可用日期区间 $I_i = [s_i, e_i]$。
//每天的住宿价格 $P_i$。
//请设计一个算法，找出能完全覆盖 $[S, E]$ 的房源预订方案，使得总预订费用最低。一个日期只能被预订一次。
//输入格式Start: 目标范围的起始日期 $S$。End: 目标范围的结束日期 $E$。House_info: 房源信息列表，每个元素包含 [start, end, price]。

// 使用动态规划解决最少房源覆盖问题

#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    using HostInfo = tuple<int, int, int>; // start, end, price
    int lowerestCost(int start, int end, const vector<HostInfo>& houseInfo) {
        if (start > end) return -1; // 无效范围
        int totalDays = end - start + 1;
        // dp[i]表示覆盖从rangeStart到rangeStart + i - 1的最小费用
        vector<int> dp(totalDays + 1, INT_MAX);
        dp[0] = 0; // 覆盖0天的费用为0

        for (int i = 1; i <= totalDays; ++i) {
            for (const auto& house : houseInfo) {
                int houseStart = get<0>(house);
                int houseEnd = get<1>(house);
                int housePrice = get<2>(house);

                // 检查房源是否覆盖当前日期范围的最后一天
                if (houseStart <= start + i - 1 && houseEnd >= start + i - 1) {
                    int coverStartIndex = max(0, houseStart - start);
                    for(int j = coverStartIndex; j < i; ++j) {
                        int days = (start + i - 1) - (start + j) + 1;
                        int cost = days * housePrice;

                        if (dp[j] != INT_MAX) {
                            dp[i] = min(dp[i], dp[j] + cost);
                        }
                    }
                }
            }
        }

        return dp[totalDays] == INT_MAX ? -1 : dp[totalDays]; // 如果无法覆盖，返回-1
    }
};

class Solution2 {
public:
    int lowerestCost(pair<int, int> range, const vector<vector<int>>& houseInfo) {
        int bookDateStart = range.first;
        int bookDateEnd = range.second;
        int totalDays = bookDateEnd - bookDateStart + 1;

        // dp[i]表示覆盖从bookDateStart到bookDateStart + i - 1的最小费用
        vector<int> dp(totalDays + 1, INT_MAX);
        dp[0] = 0; //第0天的费用是0
        
        for(int i = 1; i <= totalDays; ++i) {   
            for(const auto& house: houseInfo){
                int houseStart = house[0];
                int houseEnd = house[1];
                int housePrice = house[2];

                // 检查当前房源是否可以覆盖第i天
                if(houseStart <= bookDateStart + i - 1 && houseEnd >= bookDateStart + i - 1) {
                    // coverageStartIndex表示该房源覆盖的起始日期在dp数组中的索引, 不明白为什么是hourseStart - bookDateStart, 
                    // 需要理解dp数组的定义, 
                    int coverStartIndex = max(0, houseStart - bookDateStart);
                    for(int j = coverStartIndex; j < i; ++j) {
                        int days = (bookDateStart + i - 1) - (bookDateStart + j) + 1;
                        int cost = days * housePrice;

                        if (dp[j] != INT_MAX) {
                            dp[i] = min(dp[i], dp[j] + cost);
                        }
                    }
                }
            }
   
        }
        return dp[totalDays] == INT_MAX ? -1 : dp[totalDays]; // 如果无法覆盖，返回-1
    }
};  

int main() {
    Solution solution;
    vector<tuple<int, int, int>> houseInfo = {
        {1, 4, 100},
        {2, 6, 80},
        {5, 10, 90}
    };
    pair<int, int> range = {2, 9};
    int result = solution.lowerestCost(range.first, range.second, houseInfo);
    printf("Lowest cost to cover the range: %d\n", result);
    return 0;
}   