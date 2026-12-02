class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int s1 = text1.size();
        int s2 = text2.size();
        int t = s1*s2;
        vector<int> dp(t);

        dp[0] = text1[0] == text2[0]
                ? 1
                : 0;

        for (int i = 1; i < s1; i++) {
            if (text1[i] == text2[0]) {
                dp[i] = 1;
            } else {
                dp[i] = dp[i-1];
            }
        }

        for (int i = 1; i < s2; i++) {
            if (text2[i] == text1[0]) {
                dp[i*s1] = 1;
            } else {
                dp[i*s1] = dp[(i-1)*s1];
            }
        }

        for (int r = 1; r < s2; r++) {
            for (int c = 1; c < s1; c++) {
                int i = r*s1 + c;
                int tmp = max(dp[i-1], dp[i-s1]);
                if (text1[c] == text2[r]) {
                    dp[i] = max(tmp, dp[i-1-s1] + 1);
                } else {
                    dp[i] = tmp;
                }
                // std::cout << dp[i] << " ";
            }
            // std::cout << "\n";
        }

        return dp[t-1];

    }
};
