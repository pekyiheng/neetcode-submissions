class Solution {
public:
    int minDistance(string word1, string word2) {
        string& longer = word1.size() >= word2.size() 
                         ? word1
                         : word2;
        string& shorter = word1.size() < word2.size() 
                         ? word1
                         : word2;

        vector<int> prev(longer.size() + 1);
        vector<int> cur(longer.size() + 1);

        for (int r = 0; r <= shorter.size(); ++r) {
            cur[0] = r;
            for (int i = 1; i <= longer.size(); ++i) {
                int curMin = cur[i-1]+1;
                if (r > 0) {
                    curMin = min(curMin, prev[i]+1);
                    curMin = (shorter[r-1] == longer[i-1])
                            ? min(curMin, prev[i-1])
                            : min(curMin, prev[i-1] + 1);
                }
                
                
                cur[i] = curMin;
                
            }
            prev = cur;
            cur = prev;
        }

        return cur[longer.size()];

    }
};
