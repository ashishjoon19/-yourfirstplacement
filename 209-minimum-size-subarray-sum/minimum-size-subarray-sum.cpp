class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int res=INT_MAX;
        int n=nums.size();
        //simple sliding window
        int l=0,r=0,sum=0;
        while(r<n){
            sum+=nums[r];
            while(sum>=target){
                res=min(res,r-l+1);
                sum-=nums[l];
                l++;
            }
            r++;
        }
        if(res==INT_MAX)
            return 0;
        return res;
    }
};