class Solution {
public:
    long long appealSum(string s) {
        // TLE
        // long long ans = 0;
        // unordered_set<char> st;
        // for(int i=0; i<s.length()-1;i++){
        //     st.insert(s[i]);
        //     for(int j=i+1;j<s.length();j++){
        //         st.insert(s[j]);
        //         ans+=st.size();
        //     }
        //     st.clear();
        // }
        // ans+=s.length();
        // return ans;

        // contribution of a character in how many substrings
        long long ans = 0;
        vector<int>last(26,-1);
        for(int i=0; i<s.length();i++){
            int lastidx = last[s[i]-'a'];

            ans+=(1LL*(i-lastidx)*(s.length()-i));

            last[s[i]-'a']=i;
        }
        return ans;
    }
};