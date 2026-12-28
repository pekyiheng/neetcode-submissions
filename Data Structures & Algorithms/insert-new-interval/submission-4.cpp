class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> res;
        int newStart = newInterval[0];
        int newEnd = newInterval[1];

        if (intervals.size() == 0) {
            return {{newStart, newEnd}};
        }

        int i = 0;
        bool inserted = false;

        while (i < intervals.size()) {
            auto& cur = intervals[i];
            if (cur[1] < newStart) {
                res.push_back({cur[0], cur[1]});
                ++i;
                continue;
            }

            if (cur[0] > newEnd) {
                if (!inserted) {
                    res.push_back({newStart, newEnd});
                    inserted = true;
                } 
                res.push_back({cur[0], cur[1]});
                ++i;
                continue;
            }

            int curStart = min(cur[0], newStart);
            int curEnd = max(cur[1], newEnd);
            while (i < intervals.size() && newEnd >= intervals[i][0]) {
                auto& cur = intervals[i];
                curEnd = max(cur[1], newEnd);
                ++i;
            }
            inserted = true;
            res.push_back({curStart, curEnd});

        }

        if (!inserted) {
            res.push_back({newStart, newEnd});
        }

        return res;
    }
};
