#include <unordered_map>
#include <vector>
#include <string>
#include <cstdio>

using namespace std;

class Solution {
    public:
    int lengthOfLongestSubstringKDistinct(string& s, int k) {
        int left = 0, right = 0;
        int n = s.size();
        unordered_map<char, int> charCount;
        int maxLen = 0;
        charCount[s[right]]++;
        while(left <= right && right < n){
            
            if(charCount.size() > k && left <= right){
                left++;
                charCount[s[left]]--;
            } else {
                maxLen = max(maxLen, right - left + 1);
                right++;
                charCount[s[right]]++;
            }
        }
        return maxLen;
        
    }
};

int main() {
    Solution solution;

    vector<pair<string, int>> testSet = {
       {"eceba", 2}, //3
       {"aaaa", 1} // 1 
    };

    for(auto& test : testSet){
        int len = solution.lengthOfLongestSubstringKDistinct(test.first, test.second);
        printf("Input: s = \"%s\", k = %d => Output: %d\n", test.first.c_str(), test.second, len);
    }
}