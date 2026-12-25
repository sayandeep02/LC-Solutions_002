// Last updated: 12/25/2026, 2:39:39 PM
class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        int n=arr.size();
        vector<int> prefix_xors(n),ans;
        
        prefix_xors[0]=arr[0];
        
        for(int i=1;i<n;i++)
        {
            prefix_xors[i]=prefix_xors[i-1]^arr[i];
        }
        
        for(int i=0;i<queries.size();i++)
        {
            int L=queries[i][0],R=queries[i][1];
            
            int a;
            
            if(L!=0) a=prefix_xors[L-1]^prefix_xors[R];
            else a=prefix_xors[R];
            
            ans.push_back(a);
        }
        
        return ans;
        
    }
};