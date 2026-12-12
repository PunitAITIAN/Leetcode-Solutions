class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // sort the array
        sort(nums.begin(),nums.end());

        long long maxi1 = 1LL;
        long long maxi2 = 1LL;
        long long maxi3 = 1LL;
        int n = nums.size();

        // if last two elements are maximum(positive numbers)
        maxi1 = maxi1*nums[n-1]*nums[n-2]*(1e+5);
        // if first two elements are maximum(negative numbers)
        maxi2 = maxi2*nums[0]*nums[1]*(1e+5);
        // if first and last numbers are maximum (positive , zero , negative)
        maxi3 = maxi3*nums[0]*nums[n-1]*(1e+5);

        maxi1 = abs(maxi1);
        maxi2 = abs(maxi2);
        maxi3 = abs(maxi3);

        long long ans = max(maxi1,max(maxi2,maxi3));

        if(ans<0) return -ans;
        return ans;
    }
};