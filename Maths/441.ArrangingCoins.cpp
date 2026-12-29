class Solution {
public:
    int arrangeCoins(int n) { 
        int count = 0;
        int incre = 1;
        while(n>=0){
            n-=incre;
            incre++;
            if(n>=0) count++;
        }
        return count;
    }
};