class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;

        for(auto v : arr){
            freq[v]++;
        }

        string ans="";
        for(auto v : arr){
            if(freq[v]>1) continue;
            if(freq[v]==1){
                if(k==1){
                    ans = v;
                    break;
                }
                k--;
            }
        }
        return ans;
    }
};