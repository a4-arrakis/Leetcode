class Solution {
public:
    bool dfs(vector<vector<int>>& adj, int node,
            int destination, vector<bool>& vis) {
        if(node==destination) return true;
        vis[node]=true;
        for(auto neigh:adj[node]) {
            if(!vis[neigh]){
                if(dfs(adj,neigh,destination,vis))
                    return true;
            }
        }
        return false;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);
        for(auto &edge:edges){
            int u=edge[0];
            int v=edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool>vis(n,false);
        return dfs(adj,source,destination,vis);
    }
};