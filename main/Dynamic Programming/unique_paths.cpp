class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n));

        for (int c = 0; c < n; c++) {
            dp[0][c] = 1;
        }

        for (int r = 0; r < m; r++ ) {
            dp[r][0] = 1;
        }

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                dp[i][j] = dp[i][j - 1] + dp[i - 1][j];
            }
        }

        return dp[m - 1][n - 1];
    }
};

/* 
create grid of same size as array
since robot can only travel to right or dowb,all the 0,cols and rows,0 will be filled with 1
because only one way to reach those cells. 

*/