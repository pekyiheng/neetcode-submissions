class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> neighbours(n);

        if (edges.size() != n-1) {
            return false;
        }

        for (auto& edge : edges) {
            int start = edge[0];
            int lookFor = edge[1];
            // if (bfs(n, lookFor, start, neighbours)) {
            //     return false;
            // } 
            neighbours[start].push_back(lookFor);
            neighbours[lookFor].push_back(start);
        }

        return bfs(n, neighbours);
    }

    bool bfs(int n, vector<vector<int>>& neighbours) {
        vector<bool> visited(n);
        int start = 0;
        visited[start] = true;
        queue<int> q;
        q.push(start);
        int prev;
        int reached = 1;
        while (!q.empty()) {
            int cur = q.front();
            q.pop();

            for (auto neighbour : neighbours[cur]) {
                if (!visited[neighbour]) {
                    visited[neighbour] = true;
                    q.push(neighbour);
                    reached++;
                }
                
            }
        }
        return reached == n;
    }
};
