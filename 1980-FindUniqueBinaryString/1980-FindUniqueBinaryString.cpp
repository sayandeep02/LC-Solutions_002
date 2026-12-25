// Last updated: 12/25/2026, 2:24:27 PM
class Solution {
    public:
        string findDifferentBinaryString(vector<string>& nums) {
                string ans = "";
                        for(int i = 0; i < nums.size(); i++) {
                                    // Toggle the bit at index i to ensure uniqueness
                                                ans += (nums[i][i] == '0') ? '1' : '0';
                                                        }
                                                                return ans;
                                                                    }
                                                                    };
