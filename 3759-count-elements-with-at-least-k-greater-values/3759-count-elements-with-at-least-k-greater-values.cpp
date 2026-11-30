class Solution {
public:
    int countElements(vector<int>& nums, int k) {
        int n = nums.size();
        if (k >= n) return 0;

        // Sort to enable binary search
        sort(nums.begin(), nums.end());

        int count = 0;
        for (int i = 0; i < n; i++) {
            // Find first element strictly greater than nums[i]
            auto it = upper_bound(nums.begin(), nums.end(), nums[i]);
            int greaterCount = nums.end() - it;

            if (greaterCount >= k) {
                count++;
            }
        }

        return count;
    }
};