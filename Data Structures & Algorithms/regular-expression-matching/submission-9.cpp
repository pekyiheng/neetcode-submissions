class Solution {
public:
    bool isMatch(string s, string p) {
        vector<bool> dp((s.size() + 1) *(p.size() + 1), false);

        dp[0] = true;

        for (int r = 1; r <= p.size(); ++r) {
            char curCh = p[r-1];
            //c == 0
            dp[r * (s.size() + 1)] = (curCh == '*')
                               ? dp[(r-2) * (s.size() + 1)]
                               : false;
            std::cout << dp[r * (s.size() + 1)] << " ";
            for (int c = 1; c <= s.size(); ++c) {
                bool curBool = false;
                if (curCh == '*') {
                    curBool = dp[(r-1) * (s.size() + 1) + c] || dp[(r-2) * (s.size() + 1) + c];
                    if (p[r-2] == '.' || p[r-2] == s[c-1]) {
                        curBool = curBool || (dp[(r-1) * (s.size() + 1) + c-1] 
                                            || dp[r * (s.size() + 1) + c - 1]);
                    } 
                    
                } else {
                    //r > 0
                    if (curCh == '.' || curCh == s[c-1]) {
                        curBool = dp[(r-1) * (s.size() + 1) + c - 1];
                        
                    }
                }
                
                dp[r * (s.size() + 1) + c] = curBool;
                std::cout << curBool << " ";
            }
            std::cout << "\n";
        }

        return dp[dp.size() - 1];
    }
};
