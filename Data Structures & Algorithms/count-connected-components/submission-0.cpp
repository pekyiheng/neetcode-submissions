class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> neighbours(n);
        vector<bool> visited(n);
        queue<int> q;

        for (auto& e : edges) {
            int a = e[0];
            int b = e[1];
            neighbours[a].push_back(b);
            neighbours[b].push_back(a);
        }

        int res = 0;
        
        for (int i = 0; i < n; ++i) {
            if (visited[i]) continue;

            q.push(i);
            visited[i] = true;
            res++;
            while(!q.empty()) {
                int cur = q.front();
                q.pop();

                for (int n : neighbours[cur]) {
                    if (!visited[n]) {
                        visited[n] = true;
                        q.push(n);
                    }
                }
            }
        }

        return res;
        

    }
};
