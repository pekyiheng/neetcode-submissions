class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string, vector<string>> m;
        vector<string> res;

        for (auto& p : tickets) {
            m[p[0]].push_back(p[1]);
        }

        for (auto& s : m) {
            auto& d = s.second;
            sort(d.rbegin(), d.rend());
        }

        dfs("JFK", m, res);
        reverse(res.begin(), res.end());
        return res;
    }

    void dfs(string airport, unordered_map<string, vector<string>>& m,  vector<string>& res) {
        auto& dests = m[airport];
        while (!dests.empty()) {
            string next = dests.back();
            dests.pop_back();
            dfs(next, m, res);
        }

        res.push_back(airport);
    }
};
