class Solution {
public:
    bool res=true;
    void dfs(vector<vector<int>>&adj,int node,int c,vector<int>&colour){
        colour[node]=c;
        for(int i=0;i<adj[node].size();i++){
          int neigh=adj[node][i];
          if(colour[neigh]==c){
            res=false;
            return ;
          }
         if(colour[neigh]==-1) dfs(adj,neigh,1-c,colour);
        }
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<vector<int>>adj(n+1); //bcz counting starts form 1
        for(int i=0;i<dislikes.size();i++){
         int s=dislikes[i][0];
         int d=dislikes[i][1];
         adj[s].push_back(d);
         adj[d].push_back(s);
        }
        vector<int>colour(n+1,-1);
        for(int i=0;i<=n;i++){ 
            if(colour[i]==-1) dfs(adj,i,0,colour);
        }
        return res;
    }
};