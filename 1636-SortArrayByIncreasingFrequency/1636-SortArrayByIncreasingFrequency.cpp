// Last updated: 12/25/2026, 2:31:31 PM
typedef pair<int,int> pi;
typedef vector<int> vi;

class Compare {
public:
    bool operator()(pi a,pi b)
    {
        if (a.first == b.first) // when freq same
            return a.second
                   < b.second; // smaller val stays at top
        return a.first
               > b.first; // higher freq stays at top
    }
};
class Solution {
public:
    vector<int> frequencySort(vector<int>& arr) {
            int n=arr.size();
        vi ans;
            unordered_map<int,int> m;
            priority_queue<pi,vector<pi>, Compare> q;
            for(int i=0;i<n;i++) m[arr[i]]++;
            for(auto it:m){
                    q.push({it.second,it.first});
                    
            }
            while(!q.empty()){
                    int a=q.top().first;
                    int b=q.top().second;
                    while(a--){
                            ans.push_back(b);
                    }
                    q.pop();
            }
            return ans;
    }
};