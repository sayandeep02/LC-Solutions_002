// Last updated: 12/25/2026, 2:12:53 PM
class Solution {
public:
    int similarPairs(vector<string>& v) {
        vector<string> ans;
        for(int i=0;i<v.size();i++){
            map<char,int> m;
            for(int j=0;j<v[i].size();j++){
                m[v[i][j]]++;
            }
            string k="";
            for(auto it:m) k+=it.first;
            ans.push_back(k);
        }
        
        int h=0;
        
        for(int i=0;i<ans.size();i++){
            for(int j=i+1;j<ans.size();j++){
                
                if(ans[i]==ans[j]) h++;
                
                
                
            }
        }
        return h;
    }
};