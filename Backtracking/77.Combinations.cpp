class Solution {
public:
    void solve(int n,int k,vector<vector<int>>& ans,vector<int>& arr,int& len,int index){
        // base case
        if(len==k){
            ans.push_back(arr);
            return;
        }
        // 1 case solve kardo baaki recursion dekh lega
        for(int i=index;i<=n;i++){
            arr.push_back(i);
            len++;
            solve(n,k,ans,arr,len,i+1);
            // backtracking
            arr.pop_back();
            len--;
        }
    }
    vector<vector<int>> combine(int n, int k) {
        int len = 0;
        vector<vector<int>> ans;
        vector<int>arr;
        int index = 1;
        solve(n,k,ans,arr,len,index);
        return ans;
    }
};