// Last updated: 12/25/2026, 2:45:48 PM
class Solution {
public:
    int rec(vector<int>& a, vector<int>& b,int n,int m,vector<vector<int>> &t){
        if(n==0||m==0) return 0;
        if(t[n][m]!=-1) return t[n][m];
        if(a[n-1]==b[m-1]) return t[n][m]=1+rec(a,b,n-1,m-1,t);
        else return t[n][m]=max(rec(a,b,n,m-1,t),rec(a,b,n-1,m,t));
    }
    int maxUncrossedLines(vector<int>& a, vector<int>& b) {
        int i=0,j=0,s1=a.size(),s2=b.size(),c1=0,c2=0;
        vector<vector<int>> t(s1+1,vector<int>(s2+1,-1));
       return rec(a,b,s1,s2,t);
    }
};