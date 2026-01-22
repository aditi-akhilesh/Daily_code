class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>>graph(numCourses); //stores the list of dependant course on each node
        vector<int> indegree(numCourses, 0); //stores the number of nodes the current node depends upon

        for (auto& i: prerequisites) {
            int course = i[0];
            int prereq = i[1];

            graph[prereq].push_back(course);
            indegree[course]++;
        }

        int total = 0;
        queue<int> q;

        for (int i = 0; i < numCourses; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            total++;
            int node = q.front();
            q.pop();

            for (auto& dep: graph[node]) {
                indegree[dep]--;

                if (indegree[dep] == 0) {
                    q.push(dep);
                }
            }
        }
        return total == numCourses;

    }
};