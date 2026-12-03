class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0,r=0,res=0,n=s.length();
        int max_freq=0;
        map<char,int>m;
        while(r<n){
            m[s[r]]++;
            if(m[s[r]]>max_freq)
                max_freq=m[s[r]];
            if(r-l+1 - max_freq > k){
                //invalid 
                m[s[l]]--;
                l++;
            }
            else
                res=max(res,r-l+1);
            r++;
        }
        return res;
    }
};