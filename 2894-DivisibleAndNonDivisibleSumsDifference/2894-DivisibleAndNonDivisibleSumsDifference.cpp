// Last updated: 12/25/2026, 2:06:09 PM
class Solution {
public:
    int differenceOfSums(int n, int m) {
        return n * (n + 1) / 2 - m * (n / m) * (n / m + 1);
    }
};