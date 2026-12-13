class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<bool> canFin(numCourses, true);
        vector<vector<int>> courseOpensUp(numCourses, vector<int>());
        vector<vector<int>> preReqs(numCourses, vector<int>());
        queue<int> q;
        for (auto& p : prerequisites) {
            int prereq = p[1];
            int totake = p[0];
            canFin[totake] = false;
            courseOpensUp[prereq].push_back(totake);
            preReqs[totake].push_back(prereq);

        }

        for (int i = 0; i < numCourses; ++i) {
            if (canFin[i]) {
                std::cout << i << " ";
                q.push(i);
            }
        }

        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            for (int nextCourse : courseOpensUp[cur]) {
                if (canFin[nextCourse]) continue;

                erase(preReqs[nextCourse], cur);
                if (preReqs[nextCourse].size() == 0) {
                    canFin[nextCourse] = true;
                    q.push(nextCourse);
                }

            }

        }

        bool res = true;
        for (auto c : canFin) {
            res = res && c;
        }

        return res;
    }
};
