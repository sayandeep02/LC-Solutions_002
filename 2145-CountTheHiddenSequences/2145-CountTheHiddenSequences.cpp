// Last updated: 12/25/2026, 2:20:49 PM
class Solution {
public:
    int numberOfArrays(vector<int>& diff, int lower, int upper) {
        long a = 0, maxima = 0, minima = 0;
        for (int d : diff) {
            a += d;
            maxima = max(maxima, a);
            minima = min(minima, a);
        }
        return max(0L, (upper - lower) - (maxima - minima) + 1);
    }
};