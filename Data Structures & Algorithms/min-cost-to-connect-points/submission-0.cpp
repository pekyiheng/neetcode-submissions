class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int total = points.size();
        vector<bool> visited(total, false);
        int visitedc = 0;
        int res = 0;
        using pii = pair<int, int>;
        priority_queue<pii, vector<pii>, greater<pii>> pq;
        pq.push({0, 0}); // {dist, idx}

        while (visitedc < total) {
            auto& curPair = pq.top();
            int dist = curPair.first;
            int idx = curPair.second;
            pq.pop();
            if (visited[idx]) {
                continue;
            }

            visitedc++;
            visited[idx] = true;
            res += dist;

            for (int i = 0; i < total; ++i) {
                if (visited[i]) {
                    continue;
                }
                int nextDist = abs(points[idx][0] - points[i][0]) 
                                + abs(points[idx][1] - points[i][1]);
                pq.push({nextDist, i});
            }
        }

        return res;
    }
};
