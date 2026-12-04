class Solution {
    private:
    bool res;
    void dfs(int i,vector<vector<int>>&adj,vector<int>&path,vector<int>&vis){
        if(res==false)  return;
        vis[i]=1;
        path[i]=1;
        for(auto it:adj[i]){
            if(vis[it]==1 && path[it]==1){
                res=false;
                return;
            }
            if(!vis[it])
                dfs(it,adj,path,vis);
        }
        path[i]=0;
        return;
    }
public:
    bool canFinish(int n, vector<vector<int>>& prerequisites) {
        //detect cycle
        //first i have to create graph
        vector<vector<int>>adj(n);
        for(auto it:prerequisites){
            adj[it[0]].push_back(it[1]);
        }
        //now detect cycle
        vector<int>path(n,0);
        vector<int>vis(n,0);
        res=true;
        for(int i=0;i<n;i++){
            if(!vis[i])
                dfs(i,adj,path,vis);
        }
        return res;
    }
};