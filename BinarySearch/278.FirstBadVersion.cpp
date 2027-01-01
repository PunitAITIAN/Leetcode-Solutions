// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s = 1;
        int e = n;
        int ans;
        while(s<=e){
            int mid = s+(e-s)/2;
            if(isBadVersion(mid)){
                ans=mid;
                // search in left
                e=mid-1;
            }
            else{
                // search in right
                s=mid+1;
            }
        }
        return ans;
    }
};