class Solution {
public:
    void solve(vector<int>& candidates, int target,vector<int>& arr, vector<vector<int>>& ans,int& sum,int index){
        // base case
        if(sum>target){
            return;
        } 

        if(sum==target){
            ans.push_back(arr);
            return;
        }
        // 1 case solve karo baaki recusrion dekh lega
        for(int i=index; i<candidates.size();i++){
            if(i>index && candidates[i]==candidates[i-1]){
                continue;
            }
            sum+=candidates[i];
            arr.push_back(candidates[i]);
            solve(candidates,target,arr,ans,sum,i+1);
            // backtracking
            sum-=candidates[i];
            arr.pop_back();
            
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int sum = 0;
        vector<int> arr;
        vector<vector<int>> ans;
        int index = 0;
        sort(candidates.begin(),candidates.end());

        solve(candidates,target,arr,ans,sum,index);

        return ans;
    }
};