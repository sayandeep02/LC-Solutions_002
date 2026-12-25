// Last updated: 12/25/2026, 2:08:06 PM
class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
            int left = 0,res = 0;

      int k = unordered_set<int>(nums.begin(),nums.end()).size();
        unordered_map<int, int> mpp;

        for (int i = 0; i < nums.size(); ++i) {
            mpp[nums[i]]++;
            while (mpp.size() == k) {
                res += nums.size() - i;  
                mpp[nums[left]]--;
                if (mpp[nums[left]] == 0) mpp.erase(nums[left]);
                left++;
            }
        }
        return res;

    }
};