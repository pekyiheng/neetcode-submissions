class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        if (n < 2) {
            return 0;
        }

        int prevB = -1001, prev2B = -1001, prevS = 0, prev2S = 0;

        for (int i = 0; i < n; ++i) {
            // std::cout << prev2B << " " << prev2S << " " << prevB << " " << prevS << "\n";
            int curb = -1 * prices[i];
            curb += prev2S;
            
            curb = max(curb, prevB);
            int newS = max(prevS, prices[i] + prevB);
            int newB = curb;
            prev2B = prevB;
            prevB = newB;
            prev2S = prevS;
            prevS = newS;

        }

        return prevS;
    
    }
};
