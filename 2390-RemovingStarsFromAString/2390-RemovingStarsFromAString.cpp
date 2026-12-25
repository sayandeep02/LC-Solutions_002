// Last updated: 12/25/2026, 2:16:06 PM
class Solution {
public:
    string removeStars(string s) {
        vector<char>ans;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]!='*')ans.push_back(s[i]);
            else ans.pop_back();
        }
        string str="";
        for(auto i: ans)
        str+=i;
        return str;
    }
};