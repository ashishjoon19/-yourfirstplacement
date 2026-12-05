class Solution {
    private:
        vector<vector<int>>dp;
        int find(vector<int>& coins, int amt,int i){
            if(i>=coins.size()) return -1;
            if(amt==coins[i])
                return 1;
            //can't take
            if(dp[amt][i]!=-2)  return dp[amt][i];
            if(amt<coins[i])
                return dp[amt][i]=find(coins,amt,i+1);
            else{
                int not_taken=find(coins,amt,i+1);
                int taken=find(coins,amt-coins[i],i);
                if(not_taken==-1 && taken==-1)
                    return dp[amt][i]= -1;
                else if(not_taken==-1)
                    return dp[amt][i]= taken+1;
                else if(taken==-1)
                    return dp[amt][i]=not_taken;
                else
                    return dp[amt][i]=min(not_taken,taken+1);
            }
        }
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount==0)   return 0;
        dp.resize(amount+1,vector<int>(coins.size()+1,-2));
        sort(coins.begin(),coins.end(),[](const auto &a,const auto &b){
            return a>b;
        });
        return find(coins,amount,0);
    }
};