class Solution {
private:
    vector<vector<int>>dp;
    int find(vector<int>& nums,int i,int prev){
        if(i>=nums.size())  return 0;
        if(dp[i][prev]!=-1) return dp[i][prev];
        if(nums[i]<=nums[prev])
            return dp[i][prev]=find(nums,i+1,prev);
        else{
            // int temp1=find(nums,i+1,prev);
            // int temp2=find(nums,i+1,i)+1;
            return dp[i][prev]=max(find(nums,i+1,prev),find(nums,i+1,i)+1);
        }
    }

public:
    int lengthOfLIS(vector<int>& nums) {
        dp.resize(nums.size()+1,vector<int>(nums.size()+1,-1));
        if(nums.size()==1)  return 1;
        int res=0;
        for(int i=0;i<nums.size();i++){
            res=max(res,find(nums,i+1,i)+1);
        }
        return res;
    }
};