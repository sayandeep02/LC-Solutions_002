// Last updated: 12/25/2026, 2:40:15 PM
class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& g) {
        unordered_map<int, vector<int>> mp;
        vector<vector<int>> ans;

        for(int i=0; i<g.size(); i++)
        {
            int size = g[i];
            mp[size].push_back(i); //Remmeber this line this is a thing od key value pair;

            if(mp[size].size() == size)
            {
                ans.push_back(mp[size]); //mp[size] is working as vector remember this
                mp[size].clear(); // Clean all the element
            }
        }

        return ans;
    }
};