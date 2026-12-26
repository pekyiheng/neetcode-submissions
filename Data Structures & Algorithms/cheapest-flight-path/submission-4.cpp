class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int>>> outgoing(n);
        vector<int> minCost(n, INT_MAX);
        using State = array<int, 3>; // {dist, idx, stops}
        queue<State> q;

        for (auto& f : flights) {
            int s = f[0];
            int d = f[1];
            int dist = f[2];
            outgoing[s].push_back({d, dist});
        }

        q.push({0, src, -1});

        while (!q.empty()) {
            auto [curDist, idx, stops] = q.front();
            q.pop();
            if (curDist >= minCost[idx]) continue;
            if (stops > k) continue;
            minCost[idx] = min(minCost[idx], curDist);
            for (auto& out : outgoing[idx]) {
                int next = out.first;
                int nextDist = out.second;
                q.push({curDist+nextDist, next, stops+1});
            }
        }

        return minCost[dst] == INT_MAX
               ? -1
               : minCost[dst];
    }
};
