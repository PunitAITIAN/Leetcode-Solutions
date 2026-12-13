class Solution {
public:
    void solve(vector<int>& candidates, int target,vector<int>& arr,set<vector<int>>& st,int& sum){
        // base case
        if(sum>target) return;
        if(sum==target){
            vector<int> temp = arr;
            sort(temp.begin(),temp.end());
            st.insert(temp);
            return;
        }
        // 1 case solve kardo
        for(int i=0; i<candidates.size();i++){
            sum+=candidates[i];
            arr.push_back(candidates[i]);
            solve(candidates,target,arr,st,sum);
            // backtracking
            sum-=candidates[i];
            arr.pop_back();
        }

    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int sum = 0;
        vector<int>arr;
        // set for getting unique 
        set<vector<int>> st;
        
        solve(candidates,target,arr,st,sum);

        vector<vector<int>> ans;
        for(auto v : st){
            ans.push_back(v);
        }

        return ans;
    }
};