//题目：给定两个字符串 str 和 pattern，计算 pattern 在 str 中作为子序列出现的次数，要求匹配的字符在原字符串 str 中不能相邻。

#include <vector>
#include <string>
using namespace std;
class Solution{
public:
    int countNonAdjacent(string S, string P){
        int m = S.size();
        int n = P.size();
        if(n == 0) return 1; // 空字符串作为子序列出现一次
        if(m == 0) return 0; // 非空字符串在空字符串中出现零次

        // dp[i][j]: S 的前 i 个字符中，P 的前 j 个字符作为非相邻子序列出现的次数
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

        // 初始化：空字符串 P 在任何前缀 S 中都出现一次
        for(int i = 0; i <= m; ++i){
            dp[i][0] = 1;
        }

        for(int i = 1; i <= m; ++i){
            for(int j = 1; j <= n; ++j){
                // 不匹配 S[i-1]
                dp[i][j] = dp[i - 1][j];

                // 匹配 S[i-1] 和 P[j-1]
                if(S[i - 1] == P[j - 1]){
                    if(j == 1){
                        // 如果 P 只有一个字符，匹配后不需要考虑相邻问题
                        dp[i][j] += 1;
                        continue;
                        
                    } else if(i >= 2){
                        // 加上匹配后，跳过 S[i-2] 确保不相邻
                        dp[i][j] += dp[i - 2][j - 1];
                    }
                }
            }
        }

        return dp[m][n];
    }
};

int main(){
    Solution solution;
    vector<string> S = {"ababc", "aaaa", "abcde"};
    vector<string> P = {"ac", "aa", "ace"};
    for(int i = 0; i < S.size(); ++i){
        int count = solution.countNonAdjacent(S[i], P[i]);
        printf("The pattern \"%s\" appears in \"%s\" as a non-adjacent subsequence %d times.\n", P[i].c_str(), S[i].c_str(), count);
    }
    return 0;
}