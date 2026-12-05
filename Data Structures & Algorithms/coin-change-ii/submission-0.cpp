class Solution {
public:
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> dp(coins.size(), vector<int>(amount+1, 0));

        int a = 0;
        while (a <= amount) {
            dp[0][a] = 1;
            a += coins[0];
        }

         
        for (int cidx = 1; cidx < coins.size(); ++cidx) {
            int coin = coins[cidx];
            for (int amt = 0; amt <= amount; ++amt) {
                dp[cidx][amt] = dp[cidx-1][amt];
                if (amt < coin) {
                    continue;
                }
                dp[cidx][amt] += dp[cidx][amt-coin]; 
            }         

        }

        return dp[coins.size() - 1][amount];
        
    }
};
