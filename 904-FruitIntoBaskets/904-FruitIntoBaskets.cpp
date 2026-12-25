// Last updated: 12/25/2026, 2:49:25 PM
// class Solution {
// public:
// bool cmp(pair<int, int>& a,
//          pair<int, int>& b)
// {
//     return a.second < b.second;
// }
//     int totalFruit(vector<int>& fruits) {
//         map<int,int> m;
//         vector<pair<int,int>> p;
//         for(int i=0;i<fruits.size();i++) m[fruits[i]]++;
//         int ai=0,aj=0,bi=0,bj=0;  //ai max key , aj max value bi max-1 key, bj max-1 val
//         for(auto it:m){
//             p.push_back(make_pair(it.first,it.second));
//             }
        
//         sort(p.begin(), p.end(), cmp );
//         for(int i=0;i<p.size();i++){
//             if(p[i].second>=aj){
//                 bj=aj;
//                 bi=ai;
//                 aj=p[i].second;
//                 ai=p[i].first;
//         }
//         }
//         return bj+aj;
//     }
// };








class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> Map;
        int ans = 0;
        int start = 0; 
        int end = 0;
        while(end < fruits.size()) {
            Map[fruits[end]]++;
            end++;
            while(Map.size() > 2) {
                Map[fruits[start]]--;
                if(Map[fruits[start]] == 0) Map.erase(fruits[start]);
                start++;
            }
            ans = max(ans, end - start);
        }
        return ans;
    }
};