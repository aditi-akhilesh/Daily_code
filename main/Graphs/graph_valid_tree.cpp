class Solution {
    bool dfs(int node, int parent, vector<vector<int>>& adj, vector<bool>& visited) {
        visited[node] = true;

        for (auto& nei: adj[node]) {
            if (nei == parent) {
                continue;
            } else if(visited[nei]) {
                return false;
            }
            if(!dfs(nei, node, adj, visited)) {
                return false;
            }
        }
        return true;
    }
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) {
            return false;
        }

        vector<vector<int>>adj(n);

        for (auto& e: edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<bool> visited(n, false);
        if (!dfs(0, -1, adj, visited)) {
            return false;
        }

        for (bool v: visited) {
            if (v == false) {
                return false;
            }
        }
        return true;
    }
};


/*
build adjacency list, and visited vector
for each node, pass it to dfs
    return false if false
if all nodes are not visited, return false

return true

dfs(node, parent) 
    mark node visited

    for each neighbor
        if nei == parent skip
        if neighbor already visited cycle
        dfs(neighbor, parent)
*/