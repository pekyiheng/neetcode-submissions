class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = accumulate(nums.begin(), nums.end(), 0);

        if (abs(target) > total || (total + target) % 2 != 0)
            return 0;

        int goal = (total + target) / 2;
        vector<int> dp(goal + 1, 0);
        dp[0] = 1;

        for (int num : nums) {
            for (int sum = goal; sum >= num; --sum) {
                dp[sum] += dp[sum - num];
            }
        }

        return dp[goal];
    }
};