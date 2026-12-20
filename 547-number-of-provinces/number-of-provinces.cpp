class Solution {
public:
   /// lC=200 ( number of island)-grid given but here (adj matrix given)
    void dfs(vector<vector<int>>&a,int n,int i,vector<bool>&vis){ 
        vis[i]=1;
        for(int j=0;j<n;j++){ //is city se connected sare citie ko deeply visit
            if(a[i][j]==1 && vis[j]==0){ //a[i][j] isse connec. cities batayega
            dfs(a,n,j,vis); 
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        int ans=0;
        vector<bool>vis(n);
        for(int i=0;i<n;i++){
           if(vis[i]==0){
            dfs(isConnected,n,i,vis);
            ans++;
           }
        }
        return ans;
    }
};