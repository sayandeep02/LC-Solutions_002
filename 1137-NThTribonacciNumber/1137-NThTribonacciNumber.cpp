// Last updated: 12/25/2026, 2:43:19 PM
class Solution {
public:
    int tribonacci(int n) {
        int a=0,b=1,c=1;
        if(n==0) return a;
        else if(n==1) return b;
        else if(n==2) return c;
        else if(n>2){
            for(int i=3;i<=n;i++){
                int curr=a+b+c;
                a=b;
                b=c;
                c=curr;
            }
        }
        return c;
    }
};