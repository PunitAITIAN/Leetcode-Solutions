class Solution {
public:
    int getSum(int num){
        int ans = 0;
        while(num){
            int digit = num%10;
            ans+=(digit*digit);
            num=num/10;
        }
        return ans;
    }
    bool isHappy(int n) {
        int slow = n;
        int fast = n;

        slow=getSum(n);
        fast=getSum(getSum(n));

        while(slow!=fast && fast!=1){
            slow=getSum(slow);
            fast=getSum(getSum(fast));
        }

        return fast==1;
    }
};