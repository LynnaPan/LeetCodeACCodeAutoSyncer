"""
LeetCode 15. 3Sum

🔗 https://leetcode.cn/problems/3sum/
🟡 难度 | 🏷️ Array, Two Pointers, Sorting
💻 语言: Go | ⏱️ 40 ms | 💾 7.5 MB

📌 题目描述:
Given an integer array nums, return all the triplets [nums[i], nums[j], nums[k]] such that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == 0.

Notice that the solution set must not cont...

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

func threeSum(nums []int) [][]int {
    sort.Ints(nums);
    len := len(nums)
    var result [][]int
    for index, num := range nums {
        if num > 0 {
            return result
        }

        if index > 0 && num == nums[index - 1] {
            continue
        }

        L := index + 1
        R := len - 1
        for (L < R) {
            if (num + nums[L] + nums[R]) > 0 {
                R = R - 1
            } else if ((num + nums[L] + nums[R]) < 0) {
                L = L + 1
            } else {
                oneResult :=[] int {nums[index], nums[L], nums[R]} 
                result = append(result, oneResult)
                for (L < R && nums[L + 1] == nums[L]){
                    L = L + 1
                } 
                for (L < R && nums[R - 1] == nums[R]) {
                    R = R - 1
                }
                L = L + 1
                R = R - 1
            }
        }
    }
    return result
}