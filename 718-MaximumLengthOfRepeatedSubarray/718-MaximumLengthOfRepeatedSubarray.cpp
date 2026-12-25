// Last updated: 12/25/2026, 2:54:56 PM
class Solution {
public:
int rec(vector<int> &a,vector<int> &b,int n,int m){
        vector<vector<int>> t(n+1,vector<int>(m+1,-1));
        for(int i=0;i<n+1;i++){
            for(int j=0;j<m+1;j++){
                if(i==0||j==0) t[i][j]=0;
            }
        }


        for(int i=1;i<n+1;i++){
            for(int j=1;j<m+1;j++){
                if(a[i-1]==b[j-1]) t[i][j]=1+t[i-1][j-1];
                else{
                    t[i][j]=0;
                }
            }
        }
int ans=0;
for(int i=0;i<n+1;i++){
ans=max(ans,*max_element(begin(t[i]), end(t[i])));
}
return ans;
    }
    int findLength(vector<int>& a, vector<int>& b) {
        int n=a.size(),m=b.size();
        int y=rec(a,b,n,m);
        return y;
    }
};