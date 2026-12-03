class Solution {
public:
    int f(int n, vector<int>& dp) {
        if (dp[n] != -1) {
            return dp[n];
        }
        int sum = 0;
        sum += f(n - 1, dp);
        if (n >= 2)
            sum += f(n - 2, dp);

        dp[n] = sum;
        return sum;
    }
    int climbStairs(int n) {
        vector<int> dp(n + 1, -1);
        dp[0] = 1;
        return f(n, dp);
    }
};