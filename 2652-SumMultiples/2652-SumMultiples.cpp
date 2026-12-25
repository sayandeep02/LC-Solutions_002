// Last updated: 12/25/2026, 2:09:37 PM
class Solution {
public:
    int sumOfMultiples(int n) {
        int ans=0;
        for(int i=1;i<=n;i++){
            if(i%3==0||i%5==0||i%7==0) ans+=i;
            // if(i%15||i%35||i%21||i%105) ans-=i;
        }
        return ans;
    }
};