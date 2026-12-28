class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        // using difference array concept
        vector<int> diff(n,0);

        for(int i=0; i<n;i++){
            if(lights[i]>0){
                int val = lights[i];
                int s = max(0,i-val);
                int e = min(n-1,i+val);
                diff[s]++;
                if(e+1<n) diff[e+1]--;
            }
        }
        int ans = 0;

        for(int i=1; i<n;i++){
            diff[i]+=diff[i-1];
        }

        for(int i=0;i <n;i++){
            if(diff[i]==0){
                ans++;
                i+=2;
            } 
        }
        return ans;
    }
};