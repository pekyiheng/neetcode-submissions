class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int side = grid.size();
        int e_dist = 2 * (side - 1);
        const int coeff = side*side - 1;
        int res = max(grid[0][0] , grid[side - 1][side - 1]);
        vector<int> bestVisited(side * side, -1);
        using pii = pair<int, int>; //time, idx
        priority_queue<pii, vector<pii>, greater<pii>> pq;
        int neighbours[4] = {-1, -1 * side, 1, side};

        pq.push({res*coeff + e_dist, 0});
        bestVisited[0] = res;

        while (!pq.empty()) {
            auto& p = pq.top();
            int idx = p.second;
            int t = bestVisited[idx];

            pq.pop();
            bestVisited[0] = res;

            for (int dx : neighbours) {
                if (dx == -1 && (idx % side == 0)) continue;
                if (dx == 1 && (idx % side == side-1)) continue;
                int nidx = idx + dx;
                if (nidx < 0 || nidx >= (side * side) || bestVisited[nidx] != -1) continue;
                int nr = nidx / side;
                int nc = nidx % side;
                int ne_dist = (side - nr - 1) + (side - nc - 1);
                int next_t = max(grid[nr][nc], t) * coeff + ne_dist;
                pq.push({next_t, nidx});
                bestVisited[nidx] = max(grid[nr][nc], t);

                if (nidx == (side*side - 1)) {
                    return bestVisited[nidx];
                }
                                

            }

        }

        return grid[side-1][side-1];
    }
};
