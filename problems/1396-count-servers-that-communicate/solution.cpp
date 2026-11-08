class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int ans=0;
        for (int i=0;i<m;i++){
            for (int j=0;j<n;j++){
                if (grid[i][j]==1){
                    int found=0;
                    for (int r=0;r<m;r++){
                        if (r==i) continue;
                        if (grid[r][j]==1) {found=1;continue;}
                    }
                    for (int c=0;c<n;c++){
                        if (c==j) continue;
                        if (grid[i][c]==1) {found=1;continue;}
                    }
                    if (found==1) ans++;
                }
            }
        }
        return ans;
        
    }
};
