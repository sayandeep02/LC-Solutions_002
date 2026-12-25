// Last updated: 12/25/2026, 2:55:17 PM
class Solution {
    public:
        bool hasAlternatingBits(int n) {
                unsigned int x = n ^ (n >> 1);
                        return (x & (x + 1)) == 0;
                            }
                            };
