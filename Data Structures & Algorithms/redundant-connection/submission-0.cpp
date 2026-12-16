class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<vector<int>> neighbours(n);
        queue<int> q;

        for (auto& e : edges) {
            int a = e[0];
            int b = e[1];
            vector<bool> visited(n);

            q.push(a);
            visited[a] = true;

            while (!q.empty()) {
                int cur = q.front();
                q.pop();

                for (int nb : neighbours[cur]) {
                    if (nb == b) {
                        return e;
                    }

                    if (!visited[nb]) {
                        visited[nb] = true;
                        q.push(nb);
                    }

                }
            }
            neighbours[a].push_back(b);
            neighbours[b].push_back(a);
        }
        return {};
    }
};
