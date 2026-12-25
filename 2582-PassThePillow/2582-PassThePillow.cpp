// Last updated: 12/25/2026, 2:11:55 PM
class Solution {
public:
    int passThePillow(int n, int time) {
       int di=(n-1)*2;
        int k=time%di;
        if(k>n-1)
        {
            return n-(k%(n-1));
        }
        else
        {
            return k+1;
        }
    }
};