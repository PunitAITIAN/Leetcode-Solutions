class Solution {
public:
    int minDeletion(string s, int k) {
        // store occurences of letters in array
        vector<int> arr(26,0);
        for(int i=0; i<s.length();i++){
            arr[s[i]-'a']++;
        }

        sort(arr.begin(),arr.end());
        int distinct = 0;
        for(int i=25,j=0;j<k;j++){
            distinct+=arr[i];
            i--;
        }
        int ans = s.length()-distinct;
        return ans;
    }
};