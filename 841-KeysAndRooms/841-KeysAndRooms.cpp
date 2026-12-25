// Last updated: 12/25/2026, 2:51:34 PM
class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int mx=-1;
        for(int i=0;i<rooms.size();i++){
            for(auto it:rooms[i]){
                mx=max(mx,it);
            }
        }
        int n=mx;

        vector<int> vis(n+1,0); //assuming 1 based indexing 
        // had it been 0 based, we would have used n instead of (n+1);


        vis[0]=1;
        queue<int> q;
        vector<int> ans;
        q.push(0);
        while(!q.empty()){
            int x=q.front();
            q.pop();
            ans.push_back(x);
            for(auto it:rooms[x]){
                if(!vis[it]){
                    vis[it]=1;
                    q.push(it);
                }
            }
        }
       for(int i=0;i<=n;i++) 
       if(vis[i]==0) return false;
       return true;

    }
};