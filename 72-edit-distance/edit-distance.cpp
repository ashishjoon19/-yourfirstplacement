class Solution {
    private:
    vector<vector<int>>dp;
        int find(string w1, string w2,int i,int j){
            if(i==w1.length() && j!= w2.length())
                return w2.length()-j;
            else if(j==w2.length() && i!=w1.length())
                return w1.length()-i;
            else if(i==w1.length() && j== w2.length())
                return 0;
            if(dp[i][j]!=-1)
                return dp[i][j];
            if(w1[i]==w2[j])
                return dp[i][j]=find(w1,w2,i+1,j+1);
            else{
                int val1=find(w1,w2,i,j+1);
                int val2=find(w1,w2,i+1,j);
                int val3=find(w1,w2,i+1,j+1);
                val1= min(val1,val2);
                val1=min(val1,val3);
                return dp[i][j]=val1+1;
            }
        }
public:
    int minDistance(string word1, string word2) {
        dp.resize(word1.size()+1,vector<int>(word2.size()+1,-1));
        return find(word1,word2,0,0);
    }
};