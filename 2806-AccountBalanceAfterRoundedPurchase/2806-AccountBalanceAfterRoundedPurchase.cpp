// Last updated: 12/25/2026, 2:07:16 PM
class Solution {
public:
        int round(int k){
                if(k%10==0) return k;
               int y=k%10;
                if(y>0 && y<5) return (k/10)*10;
                else return ((k/10)+1)*10;
        }
    int accountBalanceAfterPurchase(int p) {
        int spent=round(p);
            // return 100-
                   return 100-spent;
    }
};