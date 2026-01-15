class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
       int ROWS = grid.size();
       int COLS = grid[0].size();

       int island = 0;

       vector<pair<int, int>> direction = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

       for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            if (grid[r][c] == '1') {
                island++;
                bfs(r, c, grid, direction);
            }
        }
       }
       return island;
    }

private:
    void bfs(int r, int c, vector<vector<char>>& grid, vector<pair<int, int>>& direction) {
        queue<pair<int,int>> q;

        q.push({r, c});
        grid[r][c] = '0';

        while (!q.empty()) {
            auto [row, col] = q.front();
            q.pop();

            for (auto &d: direction) {
                int nr = row + d.first;
                int nc = col + d.second;

                if (nr < 0 || nc < 0 || nr >= grid.size() || nc >= grid[0].size()) {
                    continue;
                }

                if (grid[nr][nc] == '1') {
                    q.push({nr, nc});
                    grid[nr][nc] = '0';
                }
            }
        }

    }
};