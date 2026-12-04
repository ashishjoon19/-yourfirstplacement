class Solution {
    private:
    void settime(int i,int j,vector<vector<int>>& grid,vector<vector<int>>&time,int cur){
        if(i<0 || i>= grid.size() || j<0 || j>=grid[0].size())  return;
        if(cur>=time[i][j])
            return;
        grid[i][j]=2;
        time[i][j]=cur;
        if(i+1 < grid.size() && grid[i+1][j]==1)
            settime(i+1,j,grid,time,cur+1);
        if(i-1>=0 && grid[i-1][j]==1)
            settime(i-1,j,grid,time,cur+1);
        if(j+1<grid[0].size() && grid[i][j+1]==1)
            settime(i,j+1,grid,time,cur+1);
        if(j-1>=0 && grid[i][j-1]==1)
            settime(i,j-1,grid,time,cur+1);
        grid[i][j]=1;
    }
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>time(m,vector<int>(n,INT_MAX));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    if(i+1 < m && grid[i+1][j]==1)
                        settime(i+1,j,grid,time,1);
                    if(i-1>=0 && grid[i-1][j]==1)
                        settime(i-1,j,grid,time,1);
                    if(j+1<n && grid[i][j+1]==1)
                        settime(i,j+1,grid,time,1);
                    if(j-1>=0 && grid[i][j-1]==1)
                        settime(i,j-1,grid,time,1);
                }
            }
        }
        int res=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(time[i][j]==INT_MAX && grid[i][j]==1)
                    return -1;
                if(time[i][j]!=INT_MAX){
                    res=max(res,time[i][j]);
                }
            }
        }
        return res;
    }
};