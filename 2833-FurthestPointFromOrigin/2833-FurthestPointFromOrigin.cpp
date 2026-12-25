// Last updated: 12/25/2026, 2:06:57 PM
class Solution {
    public:
        int furthestDistanceFromOrigin(string moves) {
                int l = 0, r = 0, d = 0;
                        for (char c : moves) {
                                    if (c == 'L') l++;
                                                else if (c == 'R') r++;
                                                            else d++;
                                                                    }
                                                                            return abs(l - r) + d;
                                                                                }
                                                                                };
