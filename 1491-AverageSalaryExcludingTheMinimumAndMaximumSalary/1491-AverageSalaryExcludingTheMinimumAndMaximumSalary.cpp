// Last updated: 12/25/2026, 2:35:09 PM
class Solution {
public:
    double average(vector<int>& v) {
        int n=v.size();
         setprecision(5);
        sort(v.begin(),v.end());
        double sum=0;
        for(int i=1;i<n-1;i++){
            sum+=v[i];
        }
        
        double ans=sum/(n-2);
       
        return ans;
    }
};