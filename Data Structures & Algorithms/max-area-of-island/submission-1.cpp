class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<bitset<8>> check((rows * cols + 7) / 8);
        int res = 0;
        vector<int> expand;

        for (int i = 0; i < rows*cols; ++i) {
            int bitcount = i / 8;
            int bitidx = i % 8;
            if (check[bitcount].test(bitidx) || !grid[i / cols][i % cols]) continue;
            expand.push_back(i);
            check[bitcount].set(bitidx);
            int sum = 0;

            while (!expand.empty()) {
                int cur = expand.back();
                expand.pop_back();
                sum++;
                int c = cur % cols;
                int r = cur / cols;
                
                if (c > 0 && grid[r][c-1]) {
                    bitcount = ((cur-1) / 8);
                    bitidx = (cur-1) % 8;
                    if (!check[bitcount].test(bitidx)) {
                        expand.push_back(cur-1);
                        check[bitcount].set(bitidx);
                    }
                } 

                if (c+1 < cols && grid[r][c+1]) {
                    bitcount = (cur+1) / 8;
                    bitidx = (cur+1) % 8;
                    if (!check[bitcount].test(bitidx)) {
                        expand.push_back(cur+1);
                        check[bitcount].set(bitidx);
                    }
                }

                if (r > 0 && grid[r-1][c]) {
                    bitcount = (cur-cols) / 8;
                    bitidx = (cur-cols) % 8;
                    if (!check[bitcount].test(bitidx)) {
                        expand.push_back(cur-cols);
                        check[bitcount].set(bitidx);
                    }
                }

                if (r+1 < rows && grid[r+1][c]) {
                    bitcount = (cur+cols) / 8;
                    bitidx = (cur+cols) % 8;
                    if (!check[bitcount].test(bitidx)) {
                        expand.push_back(cur+cols);
                        check[bitcount].set(bitidx);
                    }
                }
            }

            res = max(res, sum);
        }

        return res;
    }
};
