class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        vector<vector<int>> dp(s2.size()+1, vector<int>(s1.size()+1, -1));
        dp[0][0] = 0;

        if (s1.size() + s2.size() != s3.size()) return false;

        for (int i = 1; i <= s1.size(); ++i) {
            int cur = dp[0][i-1];
            if (s1[cur] == s3[cur]) {
                cur++;
            }
            dp[0][i] = cur;
        }

        for (int i = 1; i <= s2.size(); ++i) {
            int cur = dp[i-1][0];
            if (s2[cur] == s3[cur]) {
                cur++;
            }
            dp[i][0] = cur;
        }

        for (int i = 1; i <= s2.size(); ++i) {
            for (int j = 1; j <= s1.size(); ++j) {
                int top = dp[i-1][j];
                if (s2[i-1] == s3[top]) {
                    top++;
                }
                int left = dp[i][j-1];
                if (s1[j-1] == s3[left]) {
                    left++;
                }
                
                int cur = max(left, top);
                if (cur == s3.size()) return true;
                dp[i][j] = cur;
            }
        }

        // for (int i = 0; i <= s2.size(); ++i) {
        //     for (int j = 0; j <= s1.size(); ++j) {
        //         std::cout << dp[i][j] << " ";
        //     }
        //     std::cout << "\n";
        // }

        return dp[s2.size()][s1.size()] == s3.size();

    }

    
    
};
