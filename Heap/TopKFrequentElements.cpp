class compare{
    public :
    bool operator()(const pair<int,int>& a,const pair<int,int>& b){
        return a.second<b.second;
    }
};
class Solution {
public:
    vector<int> topKFrequent(const vector<int>& nums, int k) {
        // Your code goes here
        unordered_map<int,int> mp;

        for(int i=0; i<nums.size();i++){
            mp[nums[i]]++;
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,compare> pq;

        for(auto v : mp){
            pq.push(v);
        }

        vector<int> ans;

        for(int i=0; i<k;i++){
            int temp = pq.top().first;
            ans.push_back(temp);
            pq.pop();
        }

        return ans;

    }
};