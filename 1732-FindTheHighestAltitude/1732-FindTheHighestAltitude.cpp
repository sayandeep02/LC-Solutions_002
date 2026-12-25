// Last updated: 12/25/2026, 2:29:20 PM
class Solution {
    public:
        int largestAltitude(vector<int>& gain) {
                int height = 0;
                        int maxi = 0;
                                for(int i: gain){
                                            height += i;
                                                        maxi = max(maxi, height);
                                                                }
                                                                        return maxi;
                                                                            }
                                                                            };
