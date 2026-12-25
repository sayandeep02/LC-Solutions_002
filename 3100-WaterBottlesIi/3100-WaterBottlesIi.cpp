// Last updated: 12/25/2026, 2:03:51 PM
class Solution {
    public:
        int maxBottlesDrunk(int numBottles, int x) {
                int ans = numBottles;
                        while (numBottles >= x) {
                                    numBottles -= x - 1, x++, ans++;
                                            }
                                                    return ans;
                                                        }
                                                        };
