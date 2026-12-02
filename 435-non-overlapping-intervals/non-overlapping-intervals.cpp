class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        vector<vector<int>>arr=intervals;
        sort(arr.begin(),arr.end(),[](const auto&a,const auto&b){
            return a[1]<b[1];
        });
        int temp=arr[0][1],cnt=0;
        for(int i=1;i<arr.size();i++){
            if(arr[i][0]<temp){
                cnt++;
            }
            else
                temp=arr[i][1];
        }
        return cnt;
    }
};
/*
1,2
2,3
3,4
1,3
what if i will sort the array acc to first integer
and also second integer 

*/