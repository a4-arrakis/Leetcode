class Solution {
public:
    bool res=true;
    void dfs(vector<vector<int>>& graph,int node,int c,vector<int>&colors){
        colors[node]=c;
        for(int j=0;j<graph[node].size();j++){  //sare adjacent neigh pr opposite  colour put
            int neigh=graph[node][j];
            if(colors[neigh]==c){  //if same colour hai already return false
                res=false;
                return ;
            }
           if(colors[neigh]==-1) dfs(graph,neigh,1-c,colors);
        }
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();
        vector<int>colors(n,-1); //initilly uncoloured(-1)
        for(int i=0;i<n;i++){ //also handle unconnected graphs
            if(colors[i]==-1) dfs(graph,i,0,colors); // 0 se start kiye 
        }
        return res;
    }
};