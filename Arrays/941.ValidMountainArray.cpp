class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n = arr.size();
        if(n<3) return false;
        int peak = 0;
        int valley=0;
        for(int i=1;i<n-1;i++){
            // same nahi hone chahiye 2 element
            if(arr[i-1]==arr[i] || arr[i]==arr[i+1]) return false;

            if(arr[i-1]<arr[i] && arr[i]>arr[i+1]){
                peak++;
            }
            if(arr[i-1]>arr[i] && arr[i]<arr[i+1]){
                valley++;
            }
        }
        if(peak==1 && valley==0) return true;

        return false;
    }
};