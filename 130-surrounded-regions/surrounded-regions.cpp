class Solution {
public:
    bool valid(int n,int m,int i,int j){
        if(i<0 || j<0 || i>=n || j>=m) return false;
        return true;
    }
    // ye wala dfs boiler plate
    void dfs(vector<vector<char>>& board,int n,int m,int i,int j){
        board[i][j]='#'; // edge wale ko ya iss se lage hue O ko # kr diya by dfs
        int x[4]={-1,1,0,0};
        int y[4]={0,0,-1,1};
        for(int k=0;k<4;k++){
            int row=i+x[k];
            int col=j+y[k];
            if(valid(n,m,row,col) && board[row][col]=='O') 
             dfs(board,n,m,row,col);
        }
    }
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        //we are cheking only on edges
        for(int i=0;i<m;i++){ //row me traversal 0 to m-1 tk
            if(board[0][i]=='O') dfs(board,n,m,0,i);  //1st row
            if(board[n-1][i]=='O') dfs(board,n,m,n-1,i); // last row
        }
        for(int i=0;i<n;i++){  //col -1st and last 
            if(board[i][0]=='O') dfs(board,n,m,i,0);
            if(board[i][m-1]=='O') dfs(board,n,m,i,m-1);
        }
        //for result
        for(int i=0;i<n;i++){  // #-->'O' && bache hue O ko # bcz they ar surro.
            for(int j=0;j<m;j++){
                if(board[i][j]=='O') board[i][j]='X';
                else if(board[i][j]=='#') board[i][j]='O';
            }
        }
    }
};