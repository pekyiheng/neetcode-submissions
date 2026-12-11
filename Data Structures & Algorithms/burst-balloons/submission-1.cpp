class Solution {
public:
    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n*n);

        for (int i = 0; i < n; i++) {
            int left = (i > 0)
                    ? nums[i-1]
                    : 1;

            int right = (i+1 < n)
                    ? nums[i+1]
                    : 1;
            dp[i] = nums[i] * left * right;
        }
        
        for (int r = 1; r < n; r++) {
            for (int c = 0; c+r < n; c++) {
                int curMax = 1;
                int left = (c > 0)
                            ? nums[c-1]
                            : 1;

                int right = (c+r+1 < n)
                            ? nums[c+r+1]
                            : 1;
                for (int i = 0; i <= r; ++i) {
                    int curAcc = nums[c+i];
                    
                    curAcc = curAcc * left * right;
                    int leftsub = (i > 0)
                                    ? dp[(i-1)*n + c]
                                    : 0;
                    int rightsub = (r-i > 0 && c+i+1 < n)
                                    ? dp[(r-i-1)*n + c+i+1]
                                    : 0;
                    curAcc += leftsub + rightsub;
                    // std::cout << curAcc << " ";

                    curMax = max(curMax, curAcc);
                }
                dp[r*n + c] = curMax;
                std::cout << curMax << " ";
            }
            std::cout << "\n";
        }

        return dp[(n-1) * n];
    }


};
