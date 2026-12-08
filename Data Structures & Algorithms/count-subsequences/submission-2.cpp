class Solution {
public:
    int numDistinct(string s, string t) {
        vector<int> dp(s.size() * t.size());
        int sum = 0;
        for (int i = 0; i < s.size(); ++i) {
            char c = s[i];
            if (c == t[0]) {
                sum++;
            } 
            dp[i] = sum;
        }

        for (int r = 1; r < t.size(); ++r) {
            for (int col = r; col < s.size(); ++col) {
                if (s[col] == t[r]) {
                    dp[r * s.size() + col] = dp[r*s.size() + col - 1] + dp[(r-1)*s.size() + col-1];
                } else {
                    dp[r * s.size() + col] = dp[r * s.size() + col - 1];
                }
            }
        }

        return dp[dp.size() - 1];
    }
};
