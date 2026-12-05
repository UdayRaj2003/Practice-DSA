class Solution {
public:
    int f(int m, int n, vector<vector<int>>& dp) {
        dp[0][0] = 1;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int down = 0, right = 0;
                if (i == 0 || j == 0) {
                    continue;
                }
                if (i > 0) {
                    down = dp[i - 1][j];
                }
                if (j > 0) {
                    right = dp[i][j - 1];
                }
                dp[i][j] = down + right;
            }
        }
        return dp[m - 1][n - 1];
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n, 1));
        return f(m, n, dp);
    }
};