// Last updated: 12/25/2026, 2:09:02 PM
class Solution {
public:
    int semiOrderedPermutation(vector<int>& nums) {
        int n=nums.size();
            if(nums[0]==nums[n-1]) return 0;
            else{
                    queue<int> q;
                    bool pattern=0;
                    for(int i=0;i<n;i++){
                        if(nums[i]==1) q.push(nums[i]);
                             if(nums[i]==n) q.push(nums[i]);
                           
                    }
                    if(q.front()==n) pattern=1;
                    int a=0,b=0;
                    for(int i=0;i<n;i++){
                            if(nums[i]==1) a=i;
                            if(nums[i]==n) b=i;
                    }
                    return a+n-1-b-pattern;
                    
            }
    }
};