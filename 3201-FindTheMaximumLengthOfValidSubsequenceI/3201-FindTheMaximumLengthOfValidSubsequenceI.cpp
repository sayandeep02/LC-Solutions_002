// Last updated: 12/25/2026, 2:01:41 PM
class Solution {
public:
    int maximumLength(vector<int>& nums) {
        int n = nums.size();
        int evens = 0, odds = 0, even_odd = 0, odd_even = 0;
        int val1 = 0,val2 = 1;
        for(int i = 0 ; i < n ; i++){
            if(nums[i]%2 == 0)evens++;
            if(nums[i]%2 == val1){
                even_odd++;
                val1 = (++val1)%2;
            }
            if(nums[i]%2 == val2){
                odd_even++;
                val2 = (++val2)%2;
            }
        }
        return max({evens,n-evens,even_odd,odd_even});
    }
};