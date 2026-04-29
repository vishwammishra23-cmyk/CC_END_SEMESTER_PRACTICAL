class Solution {
  public:
    
    void dfs(int node, vector<vector<int>> &adj, vector<int> &vis, vector<int> &comp) {
        vis[node] = 1;
        comp.push_back(node);
        
        for (int i = 0; i < adj[node].size(); i++) {
            int next = adj[node][i];
            if (vis[next] == 0) {
                dfs(next, adj, vis, comp);
            }
        }
    }
    
    vector<vector<int>> getComponents(int V, vector<vector<int>>& edges) {
        
        vector<vector<int>> adj(V);
        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            
            adj[u].push_back(v);
            adj[v].push_back(u); 
        }
        
        vector<int> vis(V, 0);
        vector<vector<int>> result;
        
        for (int i = 0; i < V; i++) {
            if (vis[i] == 0) {
                vector<int> comp;
                dfs(i, adj, vis, comp);
                result.push_back(comp);
            }
        }
        
        return result;
    }
};