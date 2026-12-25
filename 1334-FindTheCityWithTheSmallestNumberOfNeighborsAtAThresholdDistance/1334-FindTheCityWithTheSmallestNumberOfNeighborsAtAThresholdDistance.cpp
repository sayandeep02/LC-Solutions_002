// Last updated: 12/25/2026, 2:39:01 PM
class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int th) {
        
        vector<vector<int>> dist(n,vector<int> (n,INT_MAX));
        for(int i=0;i<edges.size();i++){

                dist[edges[i][0]][edges[i][1]]=edges[i][2];
            dist[edges[i][1]][edges[i][0]]=edges[i][2];
            
        }
        for(int i=0;i<n;i++){
            
            dist[i][i]=0;
            
        }
        
        
        for(int vis=0;vis<n;vis++){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
               if(dist[i][vis]==INT_MAX|| dist[vis][j]==INT_MAX) continue;
                
                dist[i][j]=min(dist[i][vis]+dist[vis][j],dist[i][j]);
            }
        
        }
        }
         int check=n,ans=-1;
                     for(int i=0;i<n;i++){
                         int temp=0;
                             for(int j=0;j<n;j++){
                                // if() 
                                if(dist[i][j]<=th) temp++;
                             }
                             if(temp<=check) {check=temp;
                             ans=i;}
                         }
                         return ans;
    }
};