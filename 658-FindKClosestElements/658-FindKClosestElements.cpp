// Last updated: 12/25/2026, 2:55:54 PM
typedef pair<int,int> pi;
typedef vector<int> vi;
class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
    vi ans;
        priority_queue<pi> q;
        for(int i=0;i<arr.size();i++){
        int a=abs(arr[i]-x);
        int b=arr[i];
        q.push({a,b});
        if(q.size()>k) q.pop();
        }
        while(k--){
        ans.push_back(q.top().second);
                q.pop();
        }
            sort(ans.begin(),ans.end());
        return ans;
    }
};