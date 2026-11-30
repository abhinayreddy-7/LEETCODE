class Solution {
public:
    int countMajoritySubarrays(vector<int>& nums, int target) {
        int n = nums.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            int targetCount = 0;
            int totalCount = 0;

            for (int j = i; j < n; j++) {
                if (nums[j] == target) {
                    targetCount++;
                }
                totalCount++;

                // Target is majority if it appears strictly more than half the time
                if (2 * targetCount > totalCount) {
                    count++;
                }
            }
        }

        return count;
    }
};