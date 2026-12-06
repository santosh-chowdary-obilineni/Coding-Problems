class Solution {
public:
      void dfs(vector<vector<char>>& vis, vector<vector<char>>& grid , int r , int c){
       if(!(r >= 0 && r < vis.size() && c >= 0 && c < grid[0].size())) return;
       if(vis[r][c] == 'X' || vis[r][c] == 'S' ) return;
       vis[r][c] = 'S';
        dfs(vis, grid, r, c - 1);
        dfs(vis, grid, r, c + 1);
        dfs(vis, grid, r - 1, c);
        dfs(vis, grid, r + 1, c);
   }

    void solve(vector<vector<char>>& board) {
        vector<vector<char>> vis;
        vis = board;
        
        
    
     int r = board.size();
     int c = board[0].size();

     //first row
     for(int i = 0 ; i < c; i++){
         if(board[0][i] == 'O' && vis[0][i] == 'O') dfs(vis, board, 0 ,i ); 
     }
     //second row
     for(int i = 0; i < c ; i++ ){
         if(board[r - 1][i] == 'O' && vis[r - 1][i] == 'O') dfs(vis, board, r - 1, i);
     }
     //first column
     for(int i = 0; i < r; i++){
         if(board[i][0] == 'O' && vis[i][0] == 'O') dfs(vis, board, i , 0);
     }

     //last column
     for(int i = 0;i < r; i++){
         if(board[i][c - 1] == 'O' && vis[i][c - 1] == 'O') dfs(vis , board , i , c - 1);
     }
     
     for(int i =0;i < vis.size(); i++){
         for(int j = 0;j < vis[0].size(); j++){
             if(vis[i][j] == 'O') vis[i][j] = 'X';
             if(vis[i][j] == 'S') vis[i][j] = 'O';
        }
     }
     board = vis;
    }
};