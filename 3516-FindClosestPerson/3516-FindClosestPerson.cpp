// Last updated: 12/25/2026, 1:56:06 PM
class Solution {
public:
    int findClosest(int x, int y, int z) {
        return abs(x-z)==abs(y-z)?0:abs(x-z)<abs(y-z)?1:2;
    }
};