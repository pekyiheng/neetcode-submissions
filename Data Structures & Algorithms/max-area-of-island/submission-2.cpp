class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        if (grid.empty() || grid[0].empty()) return 0;

        int rows = grid.size();
        int cols = grid[0].size();

        vector<bool> visited(rows * cols, false);
        vector<int> stack;
        int maxArea = 0;

        const pair<int, int> directions[] = {
            {0, -1}, {0, 1}, {-1, 0}, {1, 0}
        };

        for (int i = 0; i < rows * cols; ++i) {
            if (visited[i] || grid[i / cols][i % cols] == 0) {
                continue;
            }

            stack.push_back(i);
            visited[i] = true;
            int area = 0;

            while (!stack.empty()) {
                int cur = stack.back();
                stack.pop_back();
                ++area;

                int row = cur / cols;
                int col = cur % cols;

                for (auto [dr, dc] : directions) {
                    int nr = row + dr;
                    int nc = col + dc;

                    if (nr < 0 || nr >= rows ||
                        nc < 0 || nc >= cols) {
                        continue;
                    }

                    int next = nr * cols + nc;
                    if (visited[next] || grid[nr][nc] == 0) {
                        continue;
                    }

                    visited[next] = true;
                    stack.push_back(next);
                }
            }

            maxArea = max(maxArea, area);
        }

        return maxArea;
    }
};