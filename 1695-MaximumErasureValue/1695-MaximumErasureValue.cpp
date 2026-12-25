// Last updated: 12/25/2026, 2:29:49 PM
class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        std::bitset<10001> m;
        int max_{0};
        for(int i{0}, j{0}, sum{0}, size{(int)nums.size()}; i < size; ++i) {
            while(m[nums[i]]) m[nums[j]] = 0, sum -= nums[j++];
            m[nums[i]] = 1;
            max_ = std::max(max_, sum += nums[i]);
        }
        return max_;
    }
};