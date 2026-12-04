class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int m = 0;
        if (n < 2) {
            return 0;
        }

        vector<int> b(n);
        vector<int> s(n);

        for (int i = 0; i < n; ++i) {
            int curb = -1 * prices[i];
            if (i >= 2) {
                curb += s[i-2];
            }
            if (i > 0) {
                curb = max(curb, b[i-1]);
                s[i] = max(s[i-1], prices[i] + b[i-1]);
            }
            b[i] = curb;

        }

        return s[n-1];
    
    }
};
