class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>pre(nums.size(),-1);
        vector<int>suf(nums.size(),-1);
        if(nums.size()==2){
            return {nums[1],nums[0]};
        }
        pre[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            pre[i]=pre[i-1]*nums[i];
        }
        suf[nums.size()-1]=nums[nums.size()-1];
        for(int i=nums.size()-2;i>=0;i--){
            suf[i]=suf[i+1]*nums[i];
        }
        vector<int>res=nums;
        res[0]=suf[1];
        res[nums.size()-1]=pre[nums.size()-2];
        for(int i=1;i<nums.size()-1;i++){
            res[i]=pre[i-1]*suf[i+1];
        }
        return res;
    }
};
/*
1,2,3,4
1,2,6,24 prefix multiplication
24,24,12,4 suffix one
*/