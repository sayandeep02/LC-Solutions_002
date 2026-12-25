// Last updated: 12/25/2026, 2:33:37 PM
class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        map<int,char> m;
        string k;
        for(int i=0;i<s.size();i++){
            m[indices[i]]=s[i];
        }
        for(auto it:m){
                k+=it.second;
        }
        return k;
    }
};