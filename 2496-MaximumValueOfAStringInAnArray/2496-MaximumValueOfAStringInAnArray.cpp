// Last updated: 12/25/2026, 2:12:54 PM
class Solution {
public:
    int maximumValue(vector<string>& strs) {
        vector<int> v;
        for(int i=0;i<strs.size();i++){
            bool check=true;
            for(int j=0;j<strs[i].size();j++){
                if((strs[i][j]-'0')>9) check=false;
            }
            if(check==false)v.push_back(strs[i].size());
            else{
                int x=stoi(strs[i]);
                v.push_back(x);
            }
        }
        sort(v.begin(),v.end());
        return v[v.size()-1];
    }
};