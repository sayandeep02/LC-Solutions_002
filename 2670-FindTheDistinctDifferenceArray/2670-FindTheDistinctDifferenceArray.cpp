// Last updated: 12/25/2026, 2:09:10 PM
class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& a) {
        int n=a.size();
        vector<int> ans;
        
        for(int i=0;i<n;i++){
            set<int> left,right;
            for(int j=0;j<n;j++){
                if(j<=i) left.insert(a[j]);
                else if(j>i) right.insert(a[j]);
            }
            int temp=
                left.size()
                -right.size();
            ans.push_back(temp);
        }
        return ans;
    }
};