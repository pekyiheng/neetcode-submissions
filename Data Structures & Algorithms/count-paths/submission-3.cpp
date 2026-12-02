class Solution {
public:
    int uniquePaths(int m, int n) {
        int c = m*n;
        vector<int> dp(c);

        for (int r = 0; r < m; ++r) {
            dp[(r+1)*n - 1] = 1;
            std::cout << (r+1)*n - 1 << "\n";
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

    //     long long top = fac(m+n-2);
    //     std::cout << top << "\n";
    //     long long bottom = fac(m-1) * fac(n-1);
    //     std::cout << bottom << "\n";
    //     return (top / bottom);
    // }

    // long long fac(int i) {
    //     long long acc = 1;
    //     for (int k = 1; k <= i; ++k) {
    //         acc *= k;
    //     }

    //     return acc;
    }
};
