class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        // for subarrays starting from index 0
        mp[0]=-1;
        int n = nums.size();
        int sum = 0;
        int rem;
        for(int i=0; i<n;i++){
            sum+=nums[i];
            
            rem = sum%k;

            if(mp.find(rem)!=mp.end()){
                if(i-mp[rem]>=2) return true;
            }
            else{
                mp[rem]=i;
            }
             
        }

        return false;
    }
};