#include <unordered_map>
#include <vector>
#include <string>
#include <cstdio>

using namespace std;

class Solution {
    public:
    int lengthOfLongestSubstringKDistinct(string& s, int k) {
        int n = s.size();
        if(n == 0 || k == 0) return 0;

        unordered_map<char, int> charCountMap;
        int left = 0, right = 0;
        int maxLen = 0;
        while(right < n){
            charCountMap[s[right]]++;
            while(charCountMap.size() > k && left < right){
                
                if(--charCountMap[s[left]] == 0){
                    charCountMap.erase(s[left]);
                }
                left++;
            }
            
            maxLen = max(maxLen, right - left + 1);
            right++;
        }
        return maxLen;
    }
};

int main() {
    Solution solution;

    vector<pair<string, int>> testSet = {
       {"eceba", 2}, //3
       {"aaaa", 1}, // 4 
       {"aabaaa",  1} // 3
    };

    for(auto& test : testSet){
        int len = solution.lengthOfLongestSubstringKDistinct(test.first, test.second);
        printf("Input: s = \"%s\", k = %d => Output: %d\n", test.first.c_str(), test.second, len);
    }
}