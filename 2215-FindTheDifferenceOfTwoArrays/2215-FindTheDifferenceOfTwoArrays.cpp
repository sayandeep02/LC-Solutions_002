// Last updated: 12/25/2026, 2:40:39 PM
class Solution {
public:
    void inst(set<int> &s,vector<vector<int>> &ans){
        vector<int> temp;
        for(auto it:s) temp.push_back(it);
        ans.push_back(temp);
    }
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>> ans;
        set<int> temp;
        for(int i=0;i<nums1.size();i++){
            
            if(find(nums2.begin(),
                 nums2.end(), nums1[i])==nums2.end()) temp.insert(nums1[i]);
        }
        
        
        inst(temp,ans);
        set<int> temp1;
        
        
        for(int i=0;i<nums2.size();i++){
            
            if(find(nums1.begin(),
                 nums1.end(), nums2[i])==nums1.end()) temp1.insert(nums2[i]);
        }
        inst(temp1,ans);
        return ans;
    }
};