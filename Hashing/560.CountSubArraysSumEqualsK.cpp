class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int count=0;
        // // o(n^2) time complexity
        // for(int i =0;i<n ;i++){
        //     int sum =0;
        //     for(int j=i ;j<n ;j++){
        //         sum +=nums[j];
        //         if(sum==k){
        //             count++;
        //         }
        //     }
        // }

        // optimal solution
        unordered_map<int,int> prefixSum;
        int sum = 0;

        for(int i=0; i<n ;i++){
            sum+=nums[i];

            if(sum==k) count++;

            if(prefixSum.find(sum-k)!=prefixSum.end()){
                count+=prefixSum[sum-k];
            }

            prefixSum[sum]++;
        }

        return count;
    }
};