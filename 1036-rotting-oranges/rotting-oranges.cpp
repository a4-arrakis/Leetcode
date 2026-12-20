class Solution {
public:
     bool check(int i,int j,int n,int m){ 
        if(i<0||i>=n || j<0 || j>=m) return false;
         return true;
     }
      // Store all rotten oranges and count fresh oranges
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size();   //row
        int m=grid[0].size();  //col
        queue<pair<int,int>>q;
        int minutes=0;
        int fresh=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2) q.push({i,j});
                if(grid[i][j]==1) fresh++;
            }
        }
       int x[4] = {-1,1,0,0};
       int y[4] = {0,0,-1,1};
       // Multi-source BFS
       while(!q.empty() && fresh>0){
         int s=q.size();
         while(s--){
            pair<int,int>p=q.front();
            q.pop();
            int r=p.first;
            int c=p.second;
            // Explore all four neighbours
           for(int k=0;k<4;k++){
            int row=r+x[k];
            int col=c+y[k];
            // If neighbour is valid and fresh
            if(check(row,col,n,m) && grid[row][col]==1){
                q.push({row,col});
                grid[row][col]=2; // Mark as rotten
                fresh--;           // Decrease fresh count
            }
           }
         }
         minutes++; // One complete level = one minute
       }
       if(fresh>0) return -1; // Check if any fresh orange remains
       return minutes;

    }
};