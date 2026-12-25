// Last updated: 12/25/2026, 2:09:40 PM
class Solution {
public:
    int findDelayedArrivalTime(int a, int d) {
        return (a+d)%24;
    }
};