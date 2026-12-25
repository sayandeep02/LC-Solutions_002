// Last updated: 12/25/2026, 2:04:40 PM
class Solution {
public:
    int minimumPushes(string word) {
        int cnt=0;
        //using map
        unordered_map<int,int>mp;

        int st=2;
        for(char &ch:word){
            if(st>9){
                st=2;
            }
            mp[st]++;
            cnt+=mp[st];
            st++;
        }
        return cnt;
    }
};