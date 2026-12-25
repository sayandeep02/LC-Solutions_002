// Last updated: 12/25/2026, 2:34:04 PM
class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int temp[101]={0};
        int res=0;
        for(int i=0;i<nums.size();i++){
            res+=temp[nums[i]];
            temp[nums[i]]++;
        }
        return res;
    }
};