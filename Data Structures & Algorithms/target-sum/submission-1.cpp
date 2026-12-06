class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        // vector<vector<int>> dp(nums.size(), vector<int>(target, 0));
        unordered_map<int, int> m;
        m[0] = 1;

        for (int i = 0; i < nums.size(); ++i) {
            int num = nums[i];
            unordered_map<int, int> m_new;
            for (auto p : m) {
                int plus = p.first + num;
                int minus = p.first - num;
                if (!m_new.contains(plus)) {
                    m_new[plus] = p.second;
                } else {
                    m_new[plus] += p.second;
                }

                if (!m_new.contains(minus)) {
                    m_new[minus] = p.second;
                } else {
                    m_new[minus] += p.second;
                }
            }
            m = m_new;
        }

        return m[target];
    }
};
