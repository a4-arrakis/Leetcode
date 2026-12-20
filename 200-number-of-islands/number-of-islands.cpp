class Solution {
public:
    bool check(int i,int j,int n,int m){   //to check ki isss grid pe move kr skte h
        if(i<0||i>=n || j<0 || j>=m) return false;
         return true;
    }
    void dfs(vector<vector<char>>& grid,int n,int m,int i,int j,vector<vector<bool>>&vis){
        vis[i][j]=1;
        // beauty to traverse left,right,up,down
        int x[4]={-1,1,0,0}; // row
        int y[4]={0,0,-1,1}; //colm
        for(int k=0;k<4;k++){
            int row=i+x[k];
            int col=j+y[k];
          if(check(row,col,n,m) && grid[row][col]=='1' && vis[row][col]==0) 
            dfs(grid,n,m,row,col,vis);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int res=0;
        vector<vector<bool>>vis(n,vector<bool>(m,0)); //visited array 2d(ek bar visited mark to bar bar waha na jaye)
         for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1' && vis[i][j]==0){
                dfs(grid,n,m,i,j,vis);
                res++;}
            }
         }
         return res;
    }
};