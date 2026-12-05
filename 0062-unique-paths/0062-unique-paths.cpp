class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> prev(n, 1);

        for (int i = 1; i < m; i++) {
            vector<int> dp(n, 1);

            for (int j = 1; j < n; j++) {
                int down = prev[j];
                int right = dp[j - 1];

                dp[j] = down + right;
            }

            prev = dp;
        }

        return prev[n - 1];
    }
};