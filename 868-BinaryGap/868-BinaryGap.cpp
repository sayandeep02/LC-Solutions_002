// Last updated: 12/25/2026, 2:50:43 PM
class Solution {
    public:
        int binaryGap(int n) {
                n >>= __builtin_ctz(n);
                        if (n == 1) return 0;
                                int maxGap = 0, gap = 0;

                                        while (n) {
                                                    if (n & 1) {
                                                                    maxGap = max(maxGap, gap);
                                                                                    gap = 0;
                                                                                                } else
                                                                                                                gap++;
                                                                                                                            n >>= 1;
                                                                                                                                    }

                                                                                                                                            return maxGap + 1;
                                                                                                                                                }
                                                                                                                                                };
