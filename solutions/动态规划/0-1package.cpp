
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int zeroOnePackage(const vector<int>& weights, const vector<int>& values, int capacity) {
        int n = weights.size();
        vector<int> dp(capacity + 1, 0);

        for (int i = 0; i < n; ++i) {
            for (int w = capacity; w >= weights[i]; --w) {
                dp[w] = max(dp[w], dp[w - weights[i]] + values[i]);
            }
        }

        return dp[capacity];
    }

    int findTargetSumWays1(const vector<int>& nums, int target) {
        int n = nums.size();
        int totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }

        if ((totalSum + target) % 2 != 0 || totalSum < abs(target)) {
            return 0;
        }

        int subsetSum = (totalSum + target) / 2;
        vector<vector<int>> dp(n + 1, vector<int>(subsetSum + 1, 0));
        dp[0][0] = 1;

        for (int i = 1; i <= n; ++i) {
            for (int j = 0; j <= subsetSum; ++j) {
                // 不选第i个元素
                dp[i][j] = dp[i - 1][j];
                // 选第i个元素, 加上选择第i个元素的方案数
                if (j >= nums[i - 1]) {
                    dp[i][j] += dp[i - 1][j - nums[i - 1]];
                }
            }
        }

        return dp[n][subsetSum];
    }

    int findTargetSumWays(const vector<int>& nums, int target) {
        int sum = 0;
        for (int num : nums) {
            sum += num;
        }

        if ((sum + target) % 2 != 0 || sum < abs(target)) {
            return 0;
        }

        int subsetSum = (sum + target) / 2;
        vector<int> dp(subsetSum + 1, 0);
        dp[0] = 1;

        for (int num : nums) {
            // 0-1背包逆序遍历
            for (int j = subsetSum; j >= num; --j) {
                dp[j] += dp[j - num];
            }
        }

        return dp[subsetSum];
    }

    // 完全背包问题， 最小硬币数
    int coinChange(const vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, amount + 1);
        // 金额为0时，所需硬币数为0
        dp[0] = 0;

        for (int coin : coins) {
            for (int j = coin; j <= amount; ++j) {
                dp[j] = min(dp[j], dp[j - coin] + 1);
            }
        }

        return dp[amount] > amount ? -1 : dp[amount];
    }
    // 零钱兑换 II，组合数
    int coinChange2(const vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, 0);
        dp[0] = 1; // 金额为0时，有一种组合方式

        for (int coin : coins) {
            for (int j = coin; j <= amount; ++j) {
                // 选第i个硬币， 加上选择第i个硬币的组合数, 为什么不是+1， 因为这里是组合数，不是硬币数
                dp[j] += dp[j - coin];
            }
        }

        return dp[amount];    
    }

    //组合总和 IV，排列数
    int combinationSum4(const vector<int>& nums, int target) {
        vector<int> dp(target + 1, 0);
        dp[0] = 1; // 目标和为0时，有一种组合方式

        // 循环外层是目标和，内层是数组元素，保证排列数, 跟上一道循环外层内层相反，为什么呢，因为排列数和组合数的区别
        for (int i = 1; i <= target; ++i) {
            for (int num : nums) {
                if (i >= num) {
                    dp[i] += dp[i - num];
                }
            }
        }

        return dp[target];
    }
};