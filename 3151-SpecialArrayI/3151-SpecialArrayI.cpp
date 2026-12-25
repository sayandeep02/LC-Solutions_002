// Last updated: 12/25/2026, 2:02:39 PM
class Solution {
    public:
        bool isArraySpecial(vector<int>& nums) {
                for(int i = 0; i < nums.size() - 1; i++) {
                            if (nums[i] % 2 == nums[i + 1] % 2) {
                                            return false;
                                                        }
                                                                }
                                                                        return true;
                                                                            }
                                                                            };



        

