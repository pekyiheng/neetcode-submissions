class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> toReach(n, INT_MAX);
        vector<vector<vector<int>>> outgoing(n);
        queue<int> q;
        toReach[k-1] = 0;
        q.push(k-1);

        for (auto& v: times) {
            int source = v[0] - 1;
            int dest = v[1] - 1;
            int t = v[2];
            outgoing[source].push_back({dest, t});
        }

        while (!q.empty()) {
            int cur = q.front();
            int timeToCur = toReach[cur];
            q.pop();
            auto& curOut = outgoing[cur];
            for (auto& v : curOut) {
                int nextDest = v[0];
                int step = v[1];
                std::cout << nextDest << "\n" << step << "\n";
                if (timeToCur+step < toReach[nextDest]) {
                    toReach[nextDest] = timeToCur+step;
                    q.push(nextDest);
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
