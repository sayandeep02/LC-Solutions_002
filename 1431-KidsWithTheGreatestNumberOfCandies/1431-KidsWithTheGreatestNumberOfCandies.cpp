// Last updated: 12/25/2026, 2:36:42 PM
class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& v, int e) {
        int x=*max_element(v.begin(),v.end());
        vector<bool> ans;

        for(int i=0;i<v.size();i++){
            if(v[i]+e>=x) ans.push_back(1);
            else ans.push_back(0);
        }
        return ans;
    }
};