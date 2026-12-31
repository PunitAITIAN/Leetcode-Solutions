class Solution {
public:
    int solve(int n,int index,vector<vector<int>>& dp){
        // base case
        if(n==0){
            return 1;
        }
        if(dp[n][index]!=-1){
            return dp[n][index];
        }
        int sum=0;
        for(int i=index; i<5;i++){
            sum += solve(n-1,i,dp);
        }
        dp[n][index]=sum;
        return sum;
    }
    int countVowelStrings(int n) {
        vector<vector<int>>dp(n+1,vector<int>(5,-1));
        int index =0;
        int ans = solve(n,index,dp);
        return ans;
    }
};