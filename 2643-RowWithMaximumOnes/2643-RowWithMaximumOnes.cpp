// Last updated: 12/25/2026, 2:09:43 PM
class Solution {
public:
    int cnt(vector<int> & v){
        int count=0;
        for(auto it:v){
            if(it==1) count++;
        }
        return count;
        
    }
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int ans=0;int count=INT_MIN;
        for(int i=0;i<mat.size();i++){
            if(count<cnt(mat[i])){
                count=cnt(mat[i]);
                ans=i;
            }
        }
        vector<int> bi={ans,count};
        return bi;
    }
};