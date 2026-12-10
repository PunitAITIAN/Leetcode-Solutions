class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int ans = INT_MAX;
        long long diff = LLONG_MAX;

        int n = nums.size();
        if (n==1) return 0;
        
        vector<long long> prefixSum(n,0);
        prefixSum[0]=nums[0]*1LL;
        for (int i = 1;i<n;i++){
            prefixSum[i]= (prefixSum[i-1]*1LL)+nums[i];
        }

        for(int i=0;i<n;i++){
            long long avgO = prefixSum[i]/(i+1);
             
            long long avgT;
            if(i<n-1){
                avgT=(prefixSum[n-1]-prefixSum[i])/(n-i-1);}
            else{
                avgT=0;
            }
            
            if(diff>abs(avgO-avgT)){
                diff = abs(avgO-avgT);
                ans = i;
            }
        }
        return ans;
    }
};