class Solution {
    private:
    vector<vector<int>>dp;
    int find(string &t1, string &t2,int i,int j){
        if(i>=t1.length() || j>=t2.length())
            return 0;
        if(dp[i][j]!=-1)
            return dp[i][j];
        if(t1[i]==t2[j])
            return dp[i][j]=find(t1,t2,i+1,j+1)+1;
        else
            return dp[i][j]=max(find(t1,t2,i+1,j),find(t1,t2,i,j+1));
    }
public:
    int longestCommonSubsequence(string text1, string text2) {
        // res=0;
        dp.resize(text1.length()+1,vector<int>(text2.length(),-1));
        return find(text1,text2,0,0);
    }
};