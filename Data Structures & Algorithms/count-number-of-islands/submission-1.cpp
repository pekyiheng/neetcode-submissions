class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int cols = grid[0].size();
        int rows = grid.size();
        vector<bool> check(rows * cols, false);
        vector<int> v;
        int res = 0;
        pair<int, int> cardinals[4] = {{0, -1}, {0, 1}, {-1, 0}, {1, 0}};
        
        for (int i = 0; i < check.size(); ++i) {
            if (check[i] || grid[(i / cols)][i % cols] == '0') {
                continue;
            }
            v.push_back(i);
            check[i] = true;
            res++;
            while (!v.empty()) {
                int cur = v.back();
                v.pop_back();
                
                for (auto p : cardinals) {
                    int row = (cur / cols) + p.first;
                    int col = (cur % cols) + p.second;
                    if (row < 0 || row >= rows || col < 0 || col >= cols) continue;
                    int idx = row * cols + col;
                    if (!check[idx] && grid[row][col] == '1') {
                        v.push_back(idx);
                        check[idx] = true;
                    }
                    
                }
            }
        }

        return res;

    }
};
