// Last updated: 12/25/2026, 2:18:22 PM
class Solution {
public:
    int ans=0;
    int util(int i,string& s,map<int,set<int>>& g,char ch)
    {
        vector<int> a;
        for(auto t: g[i])
            a.push_back(util(t,s,g,s[i]));
        sort(a.begin(),a.end(),greater<int>());
        int k=0,kk=0;
        for(int i=0;i<2;i++)
        {
            if(i<a.size())
                k+=a[i];
            else
                break;
        }
        for(auto t: a)
            kk=max(t,kk);
        ans=max(ans,k+1);
        if(s[i]!=ch)
            return kk+1;
        else
            return 0;
    }
    
    int longestPath(vector<int>& parent, string s) {
        map<int,set<int>> g;
        for(int i=0;i<parent.size();i++)
        {
            if(parent[i]==-1)
                continue;
            g[parent[i]].insert(i);
        }
        util(0,s,g,'a');
        return ans;
    }
};