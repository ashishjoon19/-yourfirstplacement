class Solution {
    private:
        void markvis(int i,int j,vector<vector<char>>& grid,vector<vector<int>>& vis){
            if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size())   return;
            vis[i][j]=1;
            if(i+1 < grid.size() && grid[i+1][j]=='1' && !vis[i+1][j])
                markvis(i+1,j,grid,vis);
            if(i-1 >= 0 && grid[i-1][j]=='1' && !vis[i-1][j])
                markvis(i-1,j,grid,vis);
            if(j+1 < grid[0].size() && grid[i][j+1]=='1' && !vis[i][j+1])
                markvis(i,j+1,grid,vis);
            if(j-1 >=0 && grid[i][j-1]=='1' && !vis[i][j-1])
                markvis(i,j-1,grid,vis);
        }
public:
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int cnt=0;
        vector<vector<int>>vis(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='1' && vis[i][j]==0){
                    markvis(i,j,grid,vis);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};