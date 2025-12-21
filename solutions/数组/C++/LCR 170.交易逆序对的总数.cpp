"""
LeetCode LCR 170. 交易逆序对的总数

🔗 https://leetcode.cn/problems/shu-zu-zhong-de-ni-xu-dui-lcof/
🔴 难度 | 🏷️ Binary Indexed Tree, Segment Tree, Array, Binary Search, Divide and Conquer, Ordered Set, Merge Sort
💻 语言: C++ | ⏱️ 164 ms | 💾 43.3 MB

📌 题目描述:
English description is not available for the problem. Please switch to Chinese.

🎯 解题思路:
- 

⚡ 时间复杂度: O()
💾 空间复杂度: O()

🔄 复习记录:
- 2025-11-28 🟢 自动同步
"""

class Solution {
public:
    int reversePairs(vector<int>& nums) {
        int len = nums.size();
        if (len < 2) {
            return 0;
        }
        vector<int> temp(len);
        return mergeSort(nums, 0, len - 1, temp);
    }

    int mergeSort(vector<int>& nums, int left, int right, vector<int>& temp) {
        //1. 考虑递归终止条件
        if(left == right) {
            return 0;
        }

        //2. 中间位置
        int mid = left + (right - left) / 2;
        int leftPairs = mergeSort(nums, left, mid, temp);
        int rightPairs = mergeSort(nums, mid + 1, right, temp);

        //3. 如果两个数据之间已经是有序的，可以不用合并了
        if(nums[mid] <= nums[mid + 1]) {
            return leftPairs + rightPairs;
        }

        //4. 合并两个数组并计算逆序对
        int crossPairs = mergeAndCount(nums, left, mid, right, temp);

        return leftPairs + rightPairs + crossPairs;

    }

    int mergeAndCount(vector<int>& nums, int left, int mid, int right, vector<int>& temp) {
        for(int i = left; i <= right;i++) {
            temp[i] = nums[i];
        }

        int i = left;
        int j = mid + 1;
        int count = 0;
        for(int k = left; k <= right; k++) {
            if(i == mid + 1){
                nums[k] = temp[j];
                j++;
            } else if(j == right + 1) {
                nums[k] = temp[i];
                i++;
            } else if(temp[i] <= temp[j]) {
                nums[k] = temp[i];
                i++;
            } else {
                nums[k] = temp[j];
                j++;
                count += mid - i + 1;
            }
        }
        return count;
    }


};