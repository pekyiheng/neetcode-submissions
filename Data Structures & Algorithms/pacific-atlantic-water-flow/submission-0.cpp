class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = heights.size();
        int cols = heights[0].size();
        vector<bool> toP(rows * cols, false);
        vector<bool> toA(rows * cols, false);
        vector<vector<int>> res;
        const pair<int, int> dir[] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
        queue<int> expand;

        for (int r = 0; r < rows; r++) {
            toP[r*cols] = true;
            expand.push(r*cols);
        }

        for (int c = 1; c < cols; c++) {
            toP[c] = true;
            expand.push(c);
        }

        while (!expand.empty()) {
            int idx = expand.front();
            expand.pop();
            int r = idx / cols;
            int c = idx % cols;
            int curH = heights[r][c];
           

            for (auto [dr, dc] : dir) {
                int nr = dr + r;
                int nc = dc + c;
                int nidx = nr * cols + nc;
                if (nc < 0 || nc >= cols || nr < 0 || nr >= rows
                    || toP[nidx] || curH > heights[nr][nc]) {
                        continue;
                }
                toP[nidx] = true;
                expand.push(nidx);

            }
        }

        for (int r = 0; r < rows; r++) {
            toA[(r+1)*cols - 1] = true;
            expand.push((r+1)*cols - 1);
        }

        for (int c = 0; c < cols - 1; c++) {
            int idx = (rows-1)*cols + c; 
            toA[idx] = true;
            expand.push(idx);
        }

        while (!expand.empty()) {
            int idx = expand.front();
            expand.pop();
            int r = idx / cols;
            int c = idx % cols;
            int curH = heights[r][c];

            for (auto [dr, dc] : dir) {
                int nr = dr + r;
                int nc = dc + c;
                int nidx = nr * cols + nc;
                if (nc < 0 || nc >= cols || nr < 0 || nr >= rows
                    || toA[nidx] || curH > heights[nr][nc]) {
                        continue;
                }
                toA[nidx] = true;
                expand.push(nidx);

            }
        }

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                int idx = r*cols + c;
                if (toA[idx] && toP[idx]) {
                    res.push_back({r, c});
                }
            }
        }

        return res;

    }
};
