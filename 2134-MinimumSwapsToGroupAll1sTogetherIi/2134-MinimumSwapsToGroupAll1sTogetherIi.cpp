// Last updated: 12/25/2026, 2:20:41 PM
class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int count_one = 0,min_swaps = 100000,zeros = 0,left = 0,right;
        for(int i = 0;i<nums.size();i++){
            count_one+=(nums[i] == 1);
        }
        int len = nums.size();
        for(int i = 0;i<len;i++){
            nums.push_back(nums[i]);
        }
        for(int i = 0;i<count_one;i++){
            zeros+=(nums[i] == 0);
        }
        right = count_one-1;
        min_swaps = min(min_swaps,zeros);
        while(right<nums.size()-1){
            right++;
            if(nums[right] == 0) zeros++;
            if(nums[left] == 0) zeros--;
            left++;
            min_swaps = min(min_swaps,zeros);
        }
        
        return min_swaps;
    }
};