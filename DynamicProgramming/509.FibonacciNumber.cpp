class Solution {
public:
    // int solveUsingRec(int n){
    //     // base case
    //     if(n==0) return 0;

    //     if(n==1) return 1;

    //     return solveUsingRec(n-1) + solveUsingRec(n-2);
    // }
    int solveUsingMem(int n,vector<int>& dp){
        // base case
        if(n==0) return 0;

        if(n==1) return 1;
        // if ans already exists , then return it
        if(dp[n]!=-1){
            return dp[n];
        }

        int ans = solveUsingMem(n-1,dp)+solveUsingMem(n-2,dp);
        // step 2 : store ans in dp array
        dp[n]=ans;
        return dp[n];
    }
    int fib(int n) {
        // int ans = solveUsingRec(n);
        // step 1 : find out which type of DP -> it is 1D DP
        // define , initialise , pass the DP array
        vector<int> dp(n+1,-1);
        int ans = solveUsingMem(n,dp);
        return ans;
    }
};