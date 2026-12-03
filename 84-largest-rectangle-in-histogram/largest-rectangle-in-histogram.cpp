class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        int res=0;
        //just need next smaller element and previous smaller element
        //next smaller element
        vector<int>nsm(n,-1);
        for(int i=n-2;i>=0;i--){
            if(heights[i]>heights[i+1]){
                nsm[i]=i+1;
            }
            else{
                int temp=i+1;
                while(heights[i]<=heights[temp]){
                    temp=nsm[temp];
                    if(temp==-1)
                        break;
                }
                nsm[i]=temp;
            }
        }
        //previous smaller element
        vector<int>psm(n,-1);
        for(int i=1;i<n;i++){
            if(heights[i]>heights[i-1]){
                psm[i]=i-1;
            }
            else{
                int temp=i-1;
                while(heights[i]<=heights[temp]){
                    temp=psm[temp];
                    if(temp==-1)
                        break;
                }
                psm[i]=temp;
            }
        }
        for(int i=0;i<n;i++){
            int r=nsm[i];
            if(r==-1)   r=n;
            int l=psm[i];
            res=max(res,(r-l-1)*heights[i]);
        }
        return res;
    }
};