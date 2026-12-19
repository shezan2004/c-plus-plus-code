class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int total = 0;

        // Pyramids: process rows from bottom to top
        total += count(grid, m, n, false);
        // Inverse pyramids: process rows from top to bottom
        total += count(grid, m, n, true);
        return total;
    }

private:
    int count(vector<vector<int>>& grid, int m, int n, bool inverse) {
        int res = 0;
        vector<int> prev(n, 0), cur(n, 0);
        for (int step = 0; step < m; ++step) {
            int i = inverse ? step : m - 1 - step;
            for (int j = 0; j < n; ++j) {
                if (grid[i][j] == 0) {
                    cur[j] = 0;
                    continue;
                }
                if (step == 0 || j == 0 || j == n - 1) {
                    cur[j] = 1;
                } else {
                    cur[j] = min({prev[j - 1], prev[j], prev[j + 1]}) + 1;
                }
                res += cur[j] - 1;
            }
            swap(prev, cur);
        }
        return res;
    }
};