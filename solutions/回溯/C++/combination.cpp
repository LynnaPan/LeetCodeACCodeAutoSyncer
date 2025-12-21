
// 组合总和II

#include <vector>
using namespace std;

class Solution {
public:
    // 时间复杂度O(2^n)， 空间复杂度O(n)， 为什么时间复杂度是O(2^n)， 因为每个元素都有选和不选两种状态
    // 组合总和 II， 输出组合集合， 数组中每个元素只能用一次， 数组中有重复元素，结果中不能有重复组合
    vector<vector<int>> combinationSum2(const vector<int>& nums, int target) {
        vector<vector<int>> result;
        vector<int> current;
        vector<bool> used(nums.size(), false);
        vector<int> sortedNums = nums;
        sort(sortedNums.begin(), sortedNums.end());
        backtrack(sortedNums, target, 0, current, used, result);
        return result;
        
    }

private:
    void backtrack(const vector<int>& nums, int target, int start, vector<int>& current, vector<bool>& used, vector<vector<int>>& result) {
        if (target == 0) {
            result.push_back(current);
            return;
        }   
        for (int i = start; i < nums.size(); ++i) {
            // 跳过重复元素, 为什么这里要检查used[i - 1]， 因为used数组记录了当前路径上是否使用过该元素， 如果前一个元素在当前路径上没有使用过，说明是在同一层递归中出现的重复元素，
            // 使用过则说明是在不同层递归中出现的重复元素，可以选择使用
            if (i > start && nums[i] == nums[i - 1] && !used[i - 1]) {
                continue;
            }
            if (nums[i] > target) {
                break; // 提前结束循环
            }
            current.push_back(nums[i]);
            used[i] = true;
            backtrack(nums, target - nums[i], i + 1, current, used, result);
            used[i] = false;
            current.pop_back();
        }

    }
};