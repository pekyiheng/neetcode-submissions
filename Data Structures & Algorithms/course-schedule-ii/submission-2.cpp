class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> courseDependOn(numCourses);
        vector<int> remainingPreReq(numCourses, 0);
        vector<int> res;
        queue<int> q;

        for (auto &p : prerequisites) {
            int toTake = p[0];
            int preReq = p[1];
            remainingPreReq[toTake]++;
            courseDependOn[preReq].push_back(toTake);
        }

        for (int i = 0; i < numCourses; ++i) {
            if (remainingPreReq[i] == 0) {
                q.push(i);
                res.push_back(i);
            }
        }

        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            for (int nextCourse : courseDependOn[cur]) {
                remainingPreReq[nextCourse]--;
                if (remainingPreReq[nextCourse] == 0) {
                    q.push(nextCourse);
                    res.push_back(nextCourse);
                }
            }
        }

        return (res.size() == numCourses)
                ? res
                : vector<int>();
    }
};
