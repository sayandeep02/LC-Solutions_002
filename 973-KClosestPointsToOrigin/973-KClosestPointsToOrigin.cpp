// Last updated: 12/25/2026, 2:47:30 PM
typedef pair<int,int> pi;
typedef vector<int> vi;
typedef vector<vector<int>> vvi;






class Solution {
public:
        double calc(int x1,int y1) {
                double a=x1,b=y1;
                return sqrt((a*a)+(b*b));
        }
    vector<vector<int>> kClosest(vector<vector<int>>& arr, int k) {
        vvi ans;
            priority_queue<pair<double,pi>> q;
            for(int i=0;i<arr.size();++i){
                    double tt=calc(arr[i][0],arr[i][1]);
                    q.push({tt,{arr[i][0],arr[i][1]}});
                    if(q.size()>k) q.pop();
            }
            
            
            while(k--){
                    ans.push_back({q.top().second.first,q.top().second.second});
                    q.pop();
            }
            return ans;
            
    }
};