class Solution {
private:
    bool dfs(vector<int>adj[], int node, int destination, vector<int>& vis) {
        vis[node] = 1;
        for (auto it : adj[node]) {
            if (it == destination)
                return true;
            if (!vis[it]) {
                if (dfs(adj, it, destination, vis) == true)
                    return true;
            }
        }
        return false;
    }

public:
    bool validPath(int n, vector<vector<int>>& edges, int source,
                   int destination) {
        if (source == destination)
            return true;
        vector<int> vis(n, 0);
        vector<int> adj[n];
        for (auto it : edges) {
            int u = it[0];
            int v = it[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        if (dfs(adj, source, destination, vis) == true)
            return true;
        return false;
    }
};