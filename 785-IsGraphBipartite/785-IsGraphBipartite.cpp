// Last updated: 12/25/2026, 2:53:07 PM
class Solution {
public:

bool dfs(int start, int co, vector<vector<int>>& graph,  vector<int> &color){
    int n=graph.size();        
        color[start]=co;
        for(auto it:graph[start]){
            if(color[it]==-1){
                if(!dfs(it,(co+1)%2,graph,color)) return false;

            }
            else{
                if(color[it]==co) return false;
            }
        }
        return true;
    }
    
    
    
    
bool bfs(int start,vector<vector<int>>& graph,vector<int> &color){
    int n=graph.size();
        // m=graph[0].size();
        
        queue<pair<int,int>> q;
        q.push({start,0});
        color[start]=0;
        while(!q.empty()){
            int x=q.front().first;
            int col=q.front().second;
            q.pop();
            for(auto it:graph[x]){
                if(color[it]==-1){
                    
                    color[it]=(col+1)%2;
                    q.push({it,color[it]});
                }
                else if(color[it]!=-1) {
                    if(col==color[it]) return false;
                }
            }
        }
        return true;

    }

    bool isBipartite(vector<vector<int>>& graph) {
    
    int n=graph.size();
    vector<int> color(n,-1);
    for(int i=0;i<n;i++){
        if(color[i]==-1){
if(dfs(i,0,graph,color)==false) return false;
        }
    }
    return true;
    
    } 
};