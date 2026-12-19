class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int len = beginWord.size();
        vector<bool> visited(wordList.size());
        queue<pair<int, int>> q;
        int res = 0;


        for (int i = 0; i < wordList.size(); ++i) {
            string& cur = wordList[i];
            for (int j = 0; j < len; ++j) {
                int left = 0;
                int right = 0;
                if (j > 0) left = beginWord.compare(0, j, cur, 0, j);
                if (j+1 < len) right = beginWord.compare(j+1, len, cur, j+1, len);

                if (left == 0 && right == 0) {
                    if (cur == endWord) {
                        return 2;
                    }
                    q.push({i, 2});
                    visited[i] = true;
                    // std::cout << i << "\n";
                }
                
            }
        }

        while (!q.empty()) {
            auto a = q.front();
            string& curq = wordList[a.first];
            int curstep = a.second;
            q.pop();
            for (int i = 0; i < wordList.size(); ++i) {
                if (visited[i]) continue;
                string& cur = wordList[i];
                for (int j = 0; j < len; ++j) {
                    int left = 0;
                    int right = 0;
                    if (j > 0) left = curq.compare(0, j, cur, 0, j);
                    if (j+1 < len) right = curq.compare(j+1, len, cur, j+1, len);

                    if (left == 0 && right == 0) {
                        if (cur == endWord) {
                            return curstep+1;
                        }
                        q.push({i, curstep+1});
                        visited[i] = true;
                        // std::cout << i << "\n";
                    }
                    
                }
            }
        }

        return 0;
    }
};
