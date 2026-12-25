// Last updated: 12/25/2026, 2:11:26 PM
class Solution {
public:
    vector<int> findColumnWidth(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
       
        
        vector<int> ans;
        for(int i=0;i<m;i++){
            int maxi=0;
             bool sign=0;
            for(int j=0;j<n;j++){
                int k=grid[j][i];
               // if(abs(k)>maxi){
               //     maxi=abs(k);
               //     if(k<0) sign=1;
               //     else sign=0;
               // }
               //  else if(abs(k)==maxi){
               //       if(k<0) sign=1;
                
                
               //  }
                
                
                
                
                
                
                
                
                
                 string s=to_string(grid[j][i]);
                int y=s.size();
        maxi=max(maxi,y);
                
                
            }
            ans.push_back(maxi);
            
        }
        return ans;
    }
};