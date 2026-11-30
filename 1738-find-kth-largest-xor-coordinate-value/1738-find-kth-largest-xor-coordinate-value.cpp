class Solution {
public:
    int kthLargestValue(vector<vector<int>>& matrix, int k) {
        int m = matrix.size();
        int n = matrix[0].size();

        // 2D DP array for prefix XORs (1-indexed for easy boundary checks)
        vector<vector<int>> xorSum(m + 1, vector<int>(n + 1, 0));
        vector<int> values;
        values.reserve(m * n);

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                // Compute 2D prefix XOR
                xorSum[i + 1][j + 1] = matrix[i][j] 
                                     ^ xorSum[i][j + 1] 
                                     ^ xorSum[i + 1][j] 
                                     ^ xorSum[i][j];
                
                values.push_back(xorSum[i + 1][j + 1]);
            }
        }

        // Find the k-th largest element using quickselect (O(M * N) average)
        nth_element(values.begin(), values.end() - k, values.end());

        return values[values.size() - k];
    }
};