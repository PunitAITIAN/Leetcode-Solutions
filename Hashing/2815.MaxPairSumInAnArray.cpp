class Solution {
public:
    int maxDigit(int num){
        int ans = 0;
        while(num>0){
            int digit = num%10;
            ans = max(ans,digit);
            num=num/10;
        }
        return ans;
    }
    int maxSum(vector<int>& nums) {
        unordered_map<int,vector<int>> mp;
        for(int i=0; i<nums.size();i++){
            int digit = maxDigit(nums[i]);
            mp[digit].push_back(nums[i]);
        }
        int maxi = -1;
        for(auto v : mp){
            sort(v.second.begin(),v.second.end());
            int n = v.second.size();
            if(n>=2) maxi = max(maxi,v.second[n-2]+v.second[n-1]);
        }
        return maxi;
    }
};