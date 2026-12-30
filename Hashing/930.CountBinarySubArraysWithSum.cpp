class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int count = 0;
        unordered_map<int,int> preSum;
        int sum = 0;

        for(int i=0; i<nums.size();i++){
            sum+=nums[i];

            if(sum==goal) count++;

            if(preSum.find(sum-goal)!=preSum.end()){
                count+=preSum[sum-goal];
            }

            preSum[sum]++;
        }

        return count;
    }
};