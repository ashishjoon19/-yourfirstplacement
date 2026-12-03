class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set<char>seti;
        int n=s.length();
        int l=0;
        int res=0;
        for(int i=0;i<n;i++){
            if(seti.find(s[i])==seti.end()){
                seti.insert(s[i]);
                res=max(res,i-l+1);
            }
            else{
                while(s[l]!=s[i]){
                    seti.erase(s[l]);
                    l++;
                }
                l++;
            }
        }
        return res;
    }
};