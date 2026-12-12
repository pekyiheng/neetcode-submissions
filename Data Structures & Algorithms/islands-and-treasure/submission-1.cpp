class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        const vector<pair<int, int>> dir = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        queue<pair<int, int>> expand;

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 0) {
                    expand.push({r*cols + c, 0});
                }
            }
        }

        while (!expand.empty()) {
            auto [idx, dist] = expand.front();
            expand.pop();
            int r = idx / cols;
            int c = idx % cols;
            if (dist > 0 && dist >= grid[r][c]) {
                continue;
            }
            grid[r][c] = dist;
            for (const auto [dr, dc] : dir) {
                int nr = dr + r;
                int nc = dc + c;
                // std::cout << "nr nc val: " << nr << " " << " " << nc << " " << "\n";
                if (nr < 0 || nc < 0 || nr >= grid.size() 
                    || nc >= grid[0].size() || grid[nr][nc] != INT_MAX) {
                    continue;
                }
                expand.push({nr*cols + nc, dist+1});
            }
        }
    }

};
