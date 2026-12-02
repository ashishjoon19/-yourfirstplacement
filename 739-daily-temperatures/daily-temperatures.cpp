class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int>res(temperatures.size(),-1);
        int n=temperatures.size();
        res[n-1]=0;
        for(int i=n-2;i>=0;i--){
            int j=i+1;
            if(temperatures[i]<temperatures[j]){
                res[i]=1;
                continue;
            }
            while(temperatures[i]>=temperatures[j]){
                //ask j index where to go
                if(res[j]==0){    
                    res[i]=0;
                    break;
                }
                j=j+res[j];
            }
            if(res[i]==-1)
                res[i]=j-i;
        }
        return res;
    }
};