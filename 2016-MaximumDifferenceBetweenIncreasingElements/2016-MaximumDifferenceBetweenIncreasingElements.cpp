// Last updated: 12/25/2026, 2:23:58 PM
class Solution {
    public:
        int maximumDifference(vector<int>& nums) {
                int mn=INT_MAX,ans=INT_MIN;
                        for(auto ele:nums){
                                    if(ele-mn>0) ans=max(ans,ele-mn);
                                                mn=min(mn,ele);
                                                        }
                                                                if(ans==INT_MIN) return -1;
                                                                        return ans;
                                                                            }
                                                                            };
