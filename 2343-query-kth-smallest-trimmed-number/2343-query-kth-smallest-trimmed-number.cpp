class Solution {
public:
    vector<int> smallestTrimmedNumbers(vector<string>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int strLen = nums[0].length();
        vector<int> answer;

        for (const auto& q : queries) {
            int k = q[0];
            int trim = q[1];

            // Pair format: {trimmed_substring, original_index}
            vector<pair<string, int>> trimmed;
            trimmed.reserve(n);

            for (int i = 0; i < n; i++) {
                trimmed.push_back({nums[i].substr(strLen - trim), i});
            }

            // Stable sort so that ties retain their original index order
            stable_sort(trimmed.begin(), trimmed.end(), 
                [](const pair<string, int>& a, const pair<string, int>& b) {
                    return a.first < b.first;
                }
            );

            // k is 1-indexed
            answer.push_back(trimmed[k - 1].second);
        }

        return answer;
    }
};