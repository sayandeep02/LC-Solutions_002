// Last updated: 12/25/2026, 2:29:06 PM
class Solution {
    public:
        int maxAbsoluteSum(vector<int>& nums) {
                int maxSum=0, minSum=0;
                        for(int x: nums){
                                    maxSum=max(0, maxSum+x);
                                                minSum=min(0, minSum+x);
                                                        }
                                                                return maxSum-minSum;
                                                                    }
                                                                    };
