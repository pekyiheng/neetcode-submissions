class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int rows = board.size();
        int cols = board[0].size();
        vector<bool> isO(rows * cols, false);
        queue<int> q;
        const pair<int, int> dir[] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

        for (int c = 0; c < cols; c++) {
            if (board[0][c] == 'O') {
                isO[c] = true;
                q.push(c);
            }

            if (board[rows-1][c] == 'O') {
                int idx = (rows-1)*cols + c; 
                q.push(idx);
                isO[idx] = true;
            }
        }

        for (int r = 1; r < rows-1; r++) {
            if (board[r][0] == 'O') {
                int idx = r*cols;
                isO[idx] = true;
                q.push(idx);
            }

            if (board[r][cols-1] == 'O') {
                int idx = (r)*cols + cols - 1; 
                q.push(idx);
                isO[idx] = true;
            }
        }

        while (!q.empty()) {
            int idx = q.front();
            q.pop();
            int r = idx / cols;
            int c = idx % cols;

            for (auto [dr, dc] : dir) {
                int nr = r + dr;
                int nc = c + dc;
                int nidx = nr*cols + nc;
                if (nr < 0 || nr >= rows || nc < 0 || nc >= cols
                    || board[nr][nc] == 'X' || isO[nidx]) continue;
                
                isO[nidx] = true;
                q.push(nidx);
            }
            
        }

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                int idx = r*cols + c;
                if (!isO[idx]) {
                    board[r][c] = 'X';
                }
            }
        }
    }
};
