// Last updated: 12/25/2026, 2:13:34 PM
class Solution {
public:
    int pivotInteger(int n) {
        int start=0,end=0;
        for(int i=1;i<=n;i++){
            end+=(n-i+1);
            int x=((n-i+1)*(n-i+1+1))/2;
            if (end==x) return n-i+1;
        }
        return -1;
    }
};