/* For a grid+flow problem, use these questions for interviews:
1. is the flow directional?
2. Is reachability being asked?
3. Can i reverse teh direction to reduce repeated work?
4. Can i start from a small set of sources?

Pseudocode::
pacific[m][n] = false
atlantic[m][n] = false

// DFS from Pacific borders
for each cell in top row and left column:
    dfs(cell, pacific)

// DFS from Atlantic borders
for each cell in bottom row and right column:
    dfs(cell, atlantic)

// answer = cells where pacific && atlantic
*/

class Solution {
    vector<pair<int, int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> res;
        int ROWS = heights.size();
        int COLS = heights[0].size();
        vector<vector<bool>> pac(ROWS, vector<bool>(COLS, false));
        vector<vector<bool>> atl(ROWS, vector<bool>(COLS, false));
        
        for (int r = 0; r < ROWS; r++) {
            dfs(r, 0, heights, pac);
            dfs(r, COLS - 1, heights, atl);
        }

        for (int c = 0; c < COLS; c++) {
            dfs(0, c, heights, pac);
            dfs(ROWS - 1, c, heights, atl);
        }

        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLS; c++) {
                if (pac[r][c] && atl[r][c]) {
                    res.push_back({r, c});
                }
            }
        }
        return res;
    }

private: 
    void dfs(int r, int c, vector<vector<int>>& heights, vector<vector<bool>>& border) {
        border[r][c] = true;
        int ROWS = heights.size(), COLS = heights[0].size();

        for (auto [dr, dc]: directions) {
            int nr = r + dr, nc = c + dc;

            if (nr < 0 || nr >= ROWS || nc < 0 || nc >= COLS 
                || border[nr][nc] || heights[nr][nc] < heights[r][c]) {
                    continue;
                }
            dfs(nr, nc, heights, border);
        }
    }
};


/*
1. iterate thru the borders of pacific ocean
do the same with atlantic border

2. pass those border values to dfs

3. iterate thru the direction values, and check if the new row and new col are valid, and not been visited
if yes, then do dfs there. 
*/