class Solution {
    private:
    vector<vector<int>>dp;
    int find(vector<int>& nums,int i,int free){
        if(i>=nums.size())  return 0;
        if(dp[i][free]!=-1)
            return dp[i][free];
        //not robbing 
        if(!free)
            return dp[i][free]=find(nums,i+1,1);
        else{
            return dp[i][free]=max(find(nums,i+1,1),find(nums,i+1,0)+nums[i]);
        }
    }
public:
    int rob(vector<int>& nums) {
        if(nums.size()==0)  return 0;
        dp.resize(nums.size()+1,vector<int>(2,-1));
        return find(nums,0,true);
    }
};