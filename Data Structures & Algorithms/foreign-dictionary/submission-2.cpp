class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        vector<int> incoming(26, -1);
        vector<vector<int>> outgoing(26);
        queue<int> q;
        string res = "";

        for (const auto& word : words) {
            for (char c : word) {
                incoming[c - 'a'] = 0;
            }
        }

        for (int i = 0; i < words.size() - 1; ++i) {
            auto& s = words[i];
            auto& next = words[i+1];
            bool edited = false;
            for (int j = 0; j < next.size(); ++j) {
                if (j >= s.size()) {
                    break;
                }

                if (s[j] == next[j] || edited) {
                    continue;
                }

                incoming[next[j] - 'a']++;
                outgoing[s[j] - 'a'].push_back(next[j] - 'a');
                edited = true;
            }

            if (s.size() > next.size() && !edited) {
                return "";
            }
        }

        int uniqueLetters = 0;

        for (int i = 0; i < 26; ++i) {
            if (incoming[i] != -1) {
                ++uniqueLetters;
            }
            if (incoming[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            res += (cur + 'a');
            
            for (auto out : outgoing[cur]) {
                if (incoming[out] == 1) {
                    q.push(out);
                }
                incoming[out]--;
            }
        }

        return res.size() == uniqueLetters ? res : "";

    }
};
