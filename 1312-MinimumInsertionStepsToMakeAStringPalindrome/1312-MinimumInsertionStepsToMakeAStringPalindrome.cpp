// Last updated: 12/25/2026, 2:39:38 PM
class Solution {
public:
int lcs(int n,int m,string a,string b, vector<vector<int>> &t){
   
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            
             if(a[i-1]==b[j-1]){
        t[i][j]= 1+t[i-1][j-1];
    }
    else t[i][j]= max(t[i-1][j],t[i][j-1]);
            
            
        }
    }
    return t[n][m];
}
    int minInsertions(string s) {
        int n=s.size();
        vector<vector<int>> t(n+1,vector<int> (n+1,0));
        string f=s;
        
        reverse(s.begin(),s.end());
        return n-lcs(n,n,f,s,t);
    }
};