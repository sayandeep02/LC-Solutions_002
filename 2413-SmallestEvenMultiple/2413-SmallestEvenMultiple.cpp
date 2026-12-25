// Last updated: 12/25/2026, 2:15:36 PM
class Solution {
public:
    int smallestEvenMultiple(int n) {
        int x=__gcd(n,2);
        int y=(2*n)/x;
        return y;
    }
};