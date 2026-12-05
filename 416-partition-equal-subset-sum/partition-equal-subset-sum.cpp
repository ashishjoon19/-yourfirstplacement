class Solution {
    private:
    vector<vector<int>>dp;
    vector<int>cum;
    bool find(vector<int>& nums,int i,int sum){
        if(i==nums.size()){
            if(cum[i-1]-sum == sum){
                return true;
            }
            return false;
        }
        if(dp[i][sum]!=-1)  return dp[i][sum];
        return dp[i][sum]=find(nums,i+1,sum)||find(nums,i+1,sum+nums[i]);
    }
public:
    bool canPartition(vector<int>& nums) {
        int sum=0;
        for(auto it:nums){
            sum+=it;
            cum.push_back(sum);
        }
        dp.resize(nums.size()+1,vector<int>(cum[nums.size()-1],-1));
        return find(nums,0,0);
    }
};