class Solution {
public:
    int secondHighest(string s) {
        int maxi = -1;
        int maxi2 = -1;
        for(int i=0; i<s.length();i++){
            if(s[i]>='a' && s[i]<='z'){
                continue;
            }
            if(maxi<s[i]-'0'){
                maxi2 = maxi;
                maxi = s[i]-'0';
            }
            else if(maxi2 < s[i]-'0' && maxi>s[i]-'0'){
                maxi2 = s[i]-'0';
            }
        }
        return maxi2;
    }
};