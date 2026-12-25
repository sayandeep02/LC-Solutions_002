// Last updated: 12/25/2026, 2:34:03 PM
class Solution {
    public:
        int numSub(string s) {
                int cnt = 0, total = 0, mod = 1e9 + 7;
                        for (char a : s) {
                                    if (a == '1') {
                                                    cnt++;
                                                                } else {
                                                                                cnt = 0;
                                                                                            }
                                                                                                        total = (total + cnt) % mod;
                                                                                                                }
                                                                                                                        return total;
                                                                                                                            }
                                                                                                                            };
