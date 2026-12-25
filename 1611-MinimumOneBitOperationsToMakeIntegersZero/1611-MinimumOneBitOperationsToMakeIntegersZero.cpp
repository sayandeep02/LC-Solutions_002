// Last updated: 12/25/2026, 2:31:39 PM
class Solution {
    public:
        int minimumOneBitOperations(int n) {
                int res = 0;
                        while (n) {
                                    res ^= n;
                                                n >>= 1;
                                                        }
                                                                return res;
                                                                    }
                                                                    };
