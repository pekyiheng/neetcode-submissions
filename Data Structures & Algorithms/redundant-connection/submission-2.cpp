class Solution {
    vector<int> parent;
    vector<int> size;
public:
    int find(int c) {
        if (parent[c] == c) {
            return c;
        }
        return find(parent[c]);
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        parent.resize(n);
        size.resize(n);
        

        for (int i = 0; i < n; ++i) {
            parent[i] = i;
            size[i] = 1;
        }

        for (auto& e : edges) {
            int a = e[0];
            int b = e[1];
            int roota = find(a);
            int rootb = find(b);
            if (roota == rootb) {
                return e;
            }
            if (size[roota] >= size[rootb]) {
                parent[rootb] = roota;
            } else {
                parent[roota] = rootb;
            }
        }
        return {};
    }
};
