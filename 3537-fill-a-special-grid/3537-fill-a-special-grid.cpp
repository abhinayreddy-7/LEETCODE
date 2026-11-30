class Solution {
private:
    void solve(vector<vector<int>>& grid, int r, int c, int size, int val) {
        if (size == 1) {
            grid[r][c] = val;
            return;
        }

        int half = size / 2;
        int k = half * half; // Number of elements in each sub-quadrant

        // Top-Right quadrant gets smallest values
        solve(grid, r, c + half, half, val + 0 * k);

        // Bottom-Right quadrant
        solve(grid, r + half, c + half, half, val + 1 * k);

        // Bottom-Left quadrant
        solve(grid, r + half, c, half, val + 2 * k);

        // Top-Left quadrant gets largest values
        solve(grid, r, c, half, val + 3 * k);
    }

public:
    vector<vector<int>> specialGrid(int n) {
        int size = 1 << n;
        vector<vector<int>> grid(size, vector<int>(size, 0));
        solve(grid, 0, 0, size, 0);
        return grid;
    }
};