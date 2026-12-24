class Solution {
public:
    int bulbSwitch(int n) {
        // // approach 1
        // int ans = 0;
        // int gap=2;
        // int lastgap =0;
        // int i=0;
        // while(i<n){
        //     ans++;
        //     i = gap*ans + ans + lastgap;
        //     lastgap += gap*ans;
        // }
        // return ans;

        // after solving mutiple test case , i see that answer is square root of n 
        // as for 1 it is 1 , for 2 it is 1 , for 4 it is 2 , for 9 it is 3 
        return (int)sqrt(n);
    }
};