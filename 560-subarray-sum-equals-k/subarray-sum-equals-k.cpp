class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int sum=0;
        map<int,int>m;
        int res=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            if(sum==k)  res++;
            if(m.find(sum-k)!=m.end()){
                res+=m[sum-k];
            }
            m[sum]++;//(0,2)(1,1)
        }
        return res;
    }
};
// [0,0,1,1,4,-2,0,0,-1,4],k=4
/*
ttl number of subarray with sum k
[1,1,1],k=2
res=2
[1,2,3],k=3
res=2
maybe by sliding window
take ttl sum and keep track of sum we got till now

*/