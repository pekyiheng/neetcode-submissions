class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // vector<bool> canFin(numCourses, true);
        vector<vector<int>> courseOpensUp(numCourses, vector<int>());
        vector<int> remaining(numCourses);
        queue<int> q;
        for (auto& p : prerequisites) {
            int prereq = p[1];
            int totake = p[0];
            courseOpensUp[prereq].push_back(totake);
            remaining[totake]++;
        }

        for (int i = 0; i < numCourses; ++i) {
            if (remaining[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            for (int nextCourse : courseOpensUp[cur]) {
                if (remaining[nextCourse] == 0) continue;

                remaining[nextCourse]--;
                if (remaining[nextCourse] == 0) {
                    q.push(nextCourse);
                }
            }
        }

        bool res = true;
        for (auto c : remaining) {
            res = res && (c == 0);
        }

        return res;
    }
};
