class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        vector<vector<int>>arr=points;
        sort(arr.begin(),arr.end(),[](const auto&a,const auto &b){
            return a[1]<b[1];
        });
        int temp=arr[0][1],cnt=1;
        for(int i=1;i<arr.size();i++){
            if(arr[i][0]>temp)
            {    cnt++;
                temp=arr[i][1];
            }   
        }
        return cnt;
    }
};
/*
basically i need to find the subarrays that are not overlapping

*/