class Solution {
public:
    int uniquePaths(int m, int n) {
        int c = m*n;
        vector<int> dp(c);

        for (int r = 0; r < m; ++r) {
            dp[(r+1)*n - 1] = 1;
        }

        for (int c = 0; c < n; ++c) {
            dp[(m-1) * n + c] = 1;
        }
        
        int start = c - n - 2;

        for (int i = start; i >= 0; --i) {
            if (i % n == n - 1) continue;
            dp[i] = dp[i+1] + dp[i+n];
        }

        return dp[0];

    }
};
