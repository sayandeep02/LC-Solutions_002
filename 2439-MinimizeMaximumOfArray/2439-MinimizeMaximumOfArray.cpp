// Last updated: 12/25/2026, 2:14:33 PM
class Solution {
public:
    int minimizeArrayValue(vector<int>& nums) {
     long long minm=nums[0];
     long long  sum=nums[0];
    for(int i=1;i<nums.size();i++){
        sum+=nums[i];
        if(nums[i]>minm){
            int average=sum/(i+1);
            if(average>=minm){
                if(sum%(i+1)) minm=average+1;
                else minm=average;
            }
        }
    }
    return minm;
}
};