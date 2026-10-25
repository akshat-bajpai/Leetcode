class Solution {
public:
    void dfs(int r, int c, vector<vector<int>>& grid, vector<vector<int>>& vis){
        int m=grid.size();
        int n=grid[0].size();
        int dr[]={0,0,1,-1};
        int dc[]={1,-1,0,0};
        vis[r][c]=1;
        for (int i=0;i<4;i++){
            int nr=r+dr[i];
            int nc=c+dc[i];
            if (nr>=0 && nr<m && nc>=0 && nc<n && vis[nr][nc]==0 && grid[nr][nc]==0){
                dfs(nr,nc,grid,vis);
            }
        }
    }
    int closedIsland(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        for (int i=0;i<m;i++){
            if (grid[i][0]==0) dfs(i,0,grid,vis);
            if (grid[i][n-1]==0) dfs(i,n-1,grid,vis);
        }
        for (int i=0;i<n;i++){
            if (grid[0][i]==0) dfs(0,i,grid,vis);
            if (grid[m-1][i]==0) dfs(m-1,i,grid,vis);
        }

        int count=0;
        for (int i=1;i<m-1;i++){
            for (int j=1;j<n-1;j++){
                if (vis[i][j]==0 && grid[i][j]==0){
                    dfs(i,j,grid,vis);
                    count++;
                }
            }
        }
        return count;
    }
};
