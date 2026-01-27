//323. Number of Connected Components in an Undirected Graph
class Solution {
private:
    void dfs(int node, vector<vector<int>>& adj, unordered_set<int>& visited) {
        visited.insert(node);

        for (auto& nei: adj[node]) {
            if (!visited.count(nei)) {
                dfs(nei, adj, visited);
            }
        }
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        unordered_set<int> visited;

        if (n == 0) return n;

        for (auto& e: edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        
        int count = 0;

        for (int i = 0; i < n; i ++) {
            if (!visited.count(i)) {
                count++;
                dfs(i, adj, visited);
            }
        }
        return count;
    }
};

/*
build adj list
vector <int> nodes visited
int count = 1

take node 0, pass it to dfs with parent, adj and visited

while visited.size() <= n
    count++
    next node = visited[-1]
d   fs(next node, parent -1, adj, visited)

//loop goes on until size is equal

return the count


private dfs(node, parent, adj, visited){
    visited[node] = true;
    for nei in adj[node]
        if nei == parent
            continue
        if visited[nei] 
            continue
        dfs(nei, node, adj, visited)
        
}
*/