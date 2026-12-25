// Last updated: 12/25/2026, 2:14:14 PM
class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n-1;i++){
            if(nums[i]==nums[i+1]){
                nums[i]*=2;
                nums[i+1]=0;
            }
            else continue;
        }
        int c=0;
        vector<int> v;
        
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                // nums.erase(nums.begin()+i-1);
                c++;
            }
            else v.push_back(nums[i]);
        }
        while(c--){
            v.push_back(0);
        }
        return v;
        
    }
};