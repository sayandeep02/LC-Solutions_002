// Last updated: 12/25/2026, 1:55:42 PM
class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        long long sum = 0;
                for(int x : nums) sum += x;
                        return sum % k;
    }
};