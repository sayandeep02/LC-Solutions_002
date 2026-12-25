// Last updated: 12/25/2026, 2:55:22 PM
class Solution {
public:
    double solve(int row,int col,int k,int n,map<string,double> &mp){
        if(row<0||row>=n||col<0||col>=n) return 0;
        if(k==0) return 1;
        string s=to_string(row);
        s+='+';
        s+=to_string(col);
        s+='+';
        s+=to_string(k);
        
        
        if(mp.find(s)!=mp.end()) return mp[s];
         double result=solve(row-2,col-1,k-1,n,mp)+solve(row-2,col+1,k-1,n,mp)+solve(row+2,col-1,k-1,n,mp)+solve(row+2,col+1,k-1,n,mp)+solve(row-1,col-2,k-1,n,mp)+solve(row-1,col+2,k-1,n,mp)+solve(row+1,col-2,k-1,n,mp)+solve(row+1,col+2,k-1,n,mp);
        
             
         mp[s]=result/8.0000;
        return mp[s];
            
        
    }
    double knightProbability(int n, int k, int row, int col) {
        map<string,double> mp;
    
        return solve(row,col,k,n,mp);
    }
};