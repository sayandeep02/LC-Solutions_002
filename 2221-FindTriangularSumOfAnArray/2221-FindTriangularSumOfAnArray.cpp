// Last updated: 12/25/2026, 2:19:13 PM
#include <vector>

using namespace std;

class Solution {
public:
    int triangularSum(vector<int>& nums) {
            int n = nums.size();
                    for (int size = n; size > 1; --size) {
                                for (int i = 0; i < size - 1; ++i) {
                                               nums[i] = (nums[i] + nums[i + 1]) % 10;
                                                            }
                                                                    }
                                                                            return nums[0];
                                                                                }
                                                                                };