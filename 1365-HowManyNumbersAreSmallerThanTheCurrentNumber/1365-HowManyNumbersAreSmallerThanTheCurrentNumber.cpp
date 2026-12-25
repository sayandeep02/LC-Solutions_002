// Last updated: 12/25/2026, 2:38:06 PM
class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> v;

        for(int i=0;i<nums.size();i++){
            int sum=0;
            for(int j=0;j<nums.size();j++){
                if((nums[j]<nums[i])&&(i!=j)) sum++;
            }
            v.push_back(sum);
        }
        return v;
    }
};