class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int totalSum = 0;
        int maxSum = nums[0], currMax = 0;
        int minSum = nums[0], currMin = 0;

        for (int num : nums) {
            // Standard Kadane's for Max Subarray
            currMax = max(currMax + num, num);
            maxSum = max(maxSum, currMax);

            // Standard Kadane's for Min Subarray
            currMin = min(currMin + num, num);
            minSum = min(minSum, currMin);

            totalSum += num;
        }

        // If all numbers are negative, totalSum - minSum == 0 (empty subarray)
        if (maxSum < 0) {
            return maxSum;
        }

        return max(maxSum, totalSum - minSum);
    }
};