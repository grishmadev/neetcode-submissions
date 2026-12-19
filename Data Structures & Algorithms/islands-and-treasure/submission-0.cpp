class Solution {
    const int directions[4][2] = {{0, 1}, {1, 0}, {-1, 0}, {0, -1}};
    int ROWS, COLS;
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        ROWS = grid.size();
        COLS = grid[0].size();
        queue<pair<int, int>> q;
        for (int r = 0; r < ROWS; r++)
        for (int c = 0; c < COLS; c++)
        if (grid[r][c] == 0) q.push({r, c});
        while (!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for (auto d : directions) {
                int mr = r + d[0];
                int mc = c + d[1];
                if (mr < 0 || mr >= ROWS || mc < 0 ||
                    mc >= COLS || grid[mr][mc] != INT_MAX) continue;
                grid[mr][mc] = grid[r][c] + 1;
                q.push({mr, mc});
            }
        }
    }
};
