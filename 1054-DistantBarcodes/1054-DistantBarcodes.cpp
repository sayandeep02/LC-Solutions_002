// Last updated: 12/25/2026, 2:44:48 PM
class Solution {
public:
    vector<int> rearrangeBarcodes(vector<int>& barcodes) {
        
        vector<int> res;
        unordered_map<int, int> mp;
        int n = barcodes.size();
        int maxVal;
        int maxCount = 0;
        
        for(int i : barcodes)
        {
            mp[i]++;
            if(mp[i] > maxCount)
            {
                maxCount = mp[i];
                maxVal = i;
            }
        }
        
        if(maxCount - 1 > n - maxCount) return {};
        vector<vector<int>> subset(maxCount);
        int pos = 0;
        for(auto& it : mp)
        {
            if(it.first == maxVal) continue;
            while(it.second-- > 0)
                subset[(pos++)%maxCount].push_back(it.first);
        }
        for(int i=0; i<maxCount; i++)
        {
            res.push_back(maxVal);
            res.insert(res.end(),subset[i].begin(), subset[i].end());
        }
        return res;
    }
};