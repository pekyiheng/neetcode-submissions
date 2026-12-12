class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        queue<pair<int, int>> rotten;
        int freshCount = 0;
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < cols; ++c) {
                if (grid[r][c] == 2) {
                    rotten.push({r*cols + c, 0});
                } else if (grid[r][c] == 1) {
                    freshCount++;
                }
            }
        }

        if (freshCount == 0) {
            return 0;
        }

        int res = 0;
        const pair<int, int> dir[] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        while (!rotten.empty() && freshCount > 0) {
            auto [idx, time] = rotten.front();
            rotten.pop();
            int r = idx / cols;
            int c = idx % cols;

            for (auto [dr, dc] : dir) {
                int nr = r + dr;
                int nc = c + dc;
                if (nc < 0 || nc >= cols 
                    || nr < 0 || nr >= rows || grid[nr][nc] != 1 ) {
                        continue;
                }
                freshCount--;
                res = max(res, time+1);
                grid[nr][nc] = 2;
                rotten.push({nr*cols + nc, time+1});
            }

        }


        return (freshCount > 0) ? -1 : res;


    }
};
