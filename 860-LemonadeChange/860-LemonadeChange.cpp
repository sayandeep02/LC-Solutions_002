// Last updated: 12/25/2026, 2:51:05 PM
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int n=bills.size();
        map<int,int> m;
       for(int i=0;i<n;i++) {
           if(bills[i]==5){
               m[5]++;
           }
           else if(bills[i]==10){
               if(m[5]==0) return false;
               else {
                   m[10]++;
               m[5]--;
               }

           }
           else if(bills[i]==20){
               if((m[5]!=0 && m[10]!=0)){
                   m[5]--;
                   m[10]--;
                   m[20]++;
               }
               else if(m[5]>=3){
                   m[5]-=3;
                   m[20]++;
               }
               else return false;
               }
           }
       return true;
    }
};