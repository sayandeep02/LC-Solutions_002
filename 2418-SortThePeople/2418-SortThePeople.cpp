// Last updated: 12/25/2026, 2:15:14 PM
class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        int n=names.size();
        vector<pair<int,string>> p;
        for(int i=0;i<n;i++){
            p.push_back(make_pair(heights[i],names[i]));
        }
        sort(p.rbegin(),p.rend());
        vector<string> v;
        for(int i=0;i<n;i++){
            v.push_back(p[i].second);
        }
        return v;
    }
};