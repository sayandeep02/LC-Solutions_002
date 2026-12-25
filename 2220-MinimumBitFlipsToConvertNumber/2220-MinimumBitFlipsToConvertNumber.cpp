// Last updated: 12/25/2026, 2:19:16 PM
class Solution {
public:
    int minBitFlips(int start, int goal) {
        return __builtin_popcount(start^goal);
    }
};