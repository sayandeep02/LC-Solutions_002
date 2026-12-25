// Last updated: 12/25/2026, 2:47:35 PM
class Solution {
public:
    int fib(int n) {
        if(n==0) return 0;
        if(n==1) return 1;
        int prev2=0,prev=1;
        if(n>1){
            // int prev2=0,prev=1;
            for(int i=1;i<n;i++){
                int curr=prev+prev2;
                prev2=prev;
                prev=curr;
            }
        }
        return prev;
    }
};