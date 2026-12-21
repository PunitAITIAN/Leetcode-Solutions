class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int count = 0;
        // if a element occurs k times ,then it can produce k-1 subaarays
        // so sum of all element occurences-1
        unordered_map<int,int> mp;
        for(auto v : nums){
            if(mp.find(v)!=mp.end()){
                mp[v]++;
            }
            else{
                mp[v]=1;
            }
        }

        for(auto v : mp){
            count+=(v.second-1);
        }
        return count;
    }
};