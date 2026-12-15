class Solution {
public:
    int sum(int num){
        int ans=0;
        while(num){
            ans+=(num%10);
            num/=10;
        }
        return ans;
    }
    int countLargestGroup(int n) {
        unordered_map<int,int> mp;
        for(int  i=1;i<=n;i++){
            int idx = sum(i);
            mp[idx]++;
        }
        int maxi = 0;
        for(auto v : mp){
            maxi=max(maxi,v.second);
        }
        int count=0;
        for(auto v :mp){
            if(v.second==maxi) count++;
        }
        return count;
    }
};