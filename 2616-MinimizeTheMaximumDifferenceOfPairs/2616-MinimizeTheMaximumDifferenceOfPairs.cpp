// Last updated: 12/25/2026, 2:10:07 PM
class Solution {
public:
    int minimizeMax(vector<int>& nums, int p) {
        sort(nums.begin(), nums.end());
        int n = nums.size(), s = 0 , e = nums.back() - nums.front();
        while (s < e) {
            int mid = s + (e - s) / 2;
            int count = 0;
            for (int i = 1; i < n; i++) {
                if (nums[i] - nums[i - 1] <= mid) {
                    count += 1;
                    i += 1;
                }
            }

            if (count < p) s = mid + 1;
            else e = mid;
        }
        return s;
    }
};