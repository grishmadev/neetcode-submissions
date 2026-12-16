class Solution {
    const int directions[4][2] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};
    int res = 0, ROWS, COLS;
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        ROWS = grid.size();
        COLS = grid[0].size();
        for (int r = 0; r < ROWS; r++)
            for (int c = 0; c < COLS; c++) {
                int cur = dfs(grid, r, c);
                res = max(res, cur);
            }
        return res;
    }

    int dfs(vector<vector<int>>& grid, int r, int c) {
        if (r < 0 || c < 0 || r >= ROWS || c >= COLS || grid[r][c] == 0) return 0;
        grid[r][c] = 0;
        int cur = 1;
        for (auto d : directions)
            cur += dfs(grid, r + d[0], c + d[1]);
        return cur;
    }
};
