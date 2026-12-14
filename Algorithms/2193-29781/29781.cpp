class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        return count(grid, m, n, false) + count(grid, m, n, true);
    }

private:
    int count(vector<vector<int>>& g, int m, int n, bool inverse) {
        vector<int> prev(n + 2, 0), cur(n + 2, 0);  
        int res = 0;
        for (int step = 0; step < m; step++) {
            int i = inverse ? step : m - 1 - step;
            for (int j = 0; j < n; j++) {
                if (!g[i][j]) {
                    cur[j + 1] = 0;
                } else {
                    cur[j + 1] = 1 + min({prev[j], prev[j + 1], prev[j + 2]});
                    res += cur[j + 1] - 1;   
                }
            }
            swap(prev, cur);
        }
        return res;
    }
};