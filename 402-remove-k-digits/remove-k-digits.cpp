class Solution {
public:
    string removeKdigits(string num, int k) {
        for (int i = 0; i < (int)num.length(); i++) {
            if (k == 0) break;
            if (i < 0) i = 0;
            if (i + 1 < (int)num.length() && num[i] > num[i + 1] && k > 0) {
                num.erase(num.begin() + i);
                i -= 2;
                k--;
            }
        }
        while (k > 0 && !num.empty()) {
            num.pop_back();
            k--;
        }
        for(int i=0;i<num.length();i++){
            if(num[i]=='0'){
                num.erase(num.begin()+i);
                i--;
            }
            else
                break;
        }
        if(num.length()==0) return "0";
        return num;
    }
};