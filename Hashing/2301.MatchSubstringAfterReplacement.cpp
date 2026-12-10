class Solution {
public:
    bool givValue(char a,char b ,unordered_map<char,vector<char>>& mp){
        for(auto v : mp[b]){
            if(a==v) return true;
        }
        return false;
    }
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int len = sub.length();
        int n = s.length();
        // get map of 2D vector
        unordered_map<char,vector<char>> mp;
        for(int i=0; i<mappings.size();i++){
            mp[mappings[i][0]].push_back(mappings[i][1]);
        }
        
        for(int i=0; i<n-len+1;i++){
            int check = 0;
            
            for(int j=i,k=0; j<i+len && k<len;j++,k++){
                if(s[j]==sub[k] || givValue(s[j],sub[k],mp)){
                    check++; 
                }
                else{
                    check=0;
                    break;
                }
            }
            if(check==len) return true;
        }

        return false;
    }
};