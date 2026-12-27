class Solution {
public:
   /*A node is safe if all its outgoing paths eventually reach terminal nodes (nodes with outdegree 0).
1. Reverse all edges so original terminal nodes become indegree-0 nodes.
2. Push these nodes into a queue.
3. Apply Kahn's algorithm, processing nodes and reducing the indegree of their neighbours.
4. Every processed node is safe because all its outgoing neighbours in the original graph are safe.
5. Nodes remaining unprocessed can reach a cycle, so they are unsafe.
6. Sort the safe nodes in ascending order before returning.*/
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<vector<int>> adj(n);
        vector<int>indeg(n, 0);
        // Reverse the graph
        for(int i=0;i<n;i++){
            for(int j=0;j<graph[i].size();j++){
                int neigh=graph[i][j];
               adj[neigh].push_back(i);
               indeg[i]++;
            }
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indeg[i]==0) q.push(i);
        }
       vector<int>res;
       while(!q.empty()){
          int node=q.front();
          q.pop();
          res.push_back(node);
          for(int i=0;i<adj[node].size();i++){
            int neigh=adj[node][i];
            indeg[neigh]--;
            if(indeg[neigh]==0) q.push(neigh);
          }
       }
       sort(res.begin(),res.end());//given ans should be in ascending
       return res;
        
    }
};