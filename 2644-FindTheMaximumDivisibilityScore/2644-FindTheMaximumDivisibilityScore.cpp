// Last updated: 12/25/2026, 2:10:44 PM
class Solution {
public:
    int maxDivScore(vector<int>& nums, vector<int>& divisors) {
        map<int,int> mp1,mp2;
        // for(int i=0;i<nums.size();i++) mp1[nums[i]]++;
         for(int i=0;i<divisors.size();i++) mp2[divisors[i]]++;
        int maxi=INT_MIN,mini=INT_MAX;
        // int count
        for(auto it:mp2){
            int count=0;
            for(auto it2:nums){
                if((it2)%(it.first)==0){
                    count++;
                }
            }
            if(maxi<count){
                maxi=count;
                mini=it.first;
            }
        }
        return mini;
    }
};