class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        unordered_map<int,int> mp;
        for(int i=0; i<n;i++){
            mp[nums[i]]=i;
        }

        // change values in array
        for(int i=0; i<m ;i++){
            int index = mp[operations[i][0]];
            nums[index]=operations[i][1];

            mp.erase(operations[i][0]);
            mp[operations[i][1]]=index;
        }
        
        return nums;
    }
};