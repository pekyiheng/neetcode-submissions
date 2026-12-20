class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> toReach(n, INT_MAX);
        vector<vector<vector<int>>> outgoing(n);
        priority_queue<pair<int, int>,
               vector<pair<int, int>>,
               greater<pair<int, int>>> pq;
        toReach[k-1] = 0;
        pq.push({0, k-1});

        for (auto& v: times) {
            int source = v[0] - 1;
            int dest = v[1] - 1;
            int t = v[2];
            outgoing[source].push_back({dest, t});
        }

        while (!pq.empty()) {
            auto& p = pq.top();
            int cur = p.second;
            int timeToCur = p.first;
            pq.pop();
            auto& curOut = outgoing[cur];
            for (auto& v : curOut) {
                int nextDest = v[0];
                int step = v[1];
                if (timeToCur+step < toReach[nextDest]) {
                    toReach[nextDest] = timeToCur+step;
                    pq.push({timeToCur+step, nextDest});
                }
            }
        }

        int res = 0;

        for (int i : toReach) {
            if (i == INT_MAX) return -1;
            res = max(res, i);
        }

        return res;
    }
};
