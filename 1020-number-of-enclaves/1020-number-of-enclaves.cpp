class Solution {
public:
    void dfs(vector<vector<int>>& vis, vector<vector<int>>& grid, int r , int c){
        if(!(r >= 0 && r < vis.size() && c >= 0 && c < grid[0].size())) return;
        if(vis[r][c] == 0 || vis[r][c] == -1) return;
        vis[r][c] = -1;
        dfs(vis, grid, r, c - 1);
        dfs(vis, grid, r, c + 1);
        dfs(vis, grid, r - 1, c);
        dfs(vis, grid, r + 1, c);
    }


    int numEnclaves(vector<vector<int>>& grid) {
        vector<vector<int>> vis;
        vis = grid;

        int r = grid.size();
        int c = grid[0].size();

        //first row
        for(int i = 0 ; i < c; i++){
            if(grid[0][i] == 1 && vis[0][i] == 1) dfs(vis, grid, 0 ,i ); 
        }
        //second row
        for(int i = 0; i < c ; i++ ){
            if(grid[r - 1][i] == 1 && vis[r - 1][i] == 1) dfs(vis, grid, r - 1, i);
        }
        //first column
        for(int i = 0; i < r; i++){
            if(grid[i][0] == 1 && vis[i][0] == 1) dfs(vis, grid, i , 0);
        }

        //last column
        for(int i = 0;i < r; i++){
            if(grid[i][c - 1] == 1 && vis[i][c - 1] == 1) dfs(vis , grid , i , c - 1);
        }
        int cnt = 0;
        for(int i = 0;i < vis.size(); i++){
            for(int j =0; j < vis[0].size(); j++){
                if(vis[i][j] == 1) cnt++;
            }
        }
        return cnt;
    }
};