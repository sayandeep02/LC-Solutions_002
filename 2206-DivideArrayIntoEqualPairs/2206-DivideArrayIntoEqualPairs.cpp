// Last updated: 12/25/2026, 2:19:37 PM
class Solution {
public:
    bool divideArray(vector<int>& nums) {
        unordered_map<int, int> counter;
        for (int num : nums) {
            counter[num]++;
        }
        
        for (const auto& [_, count] : counter) {
            if (count % 2 != 0) {
                return false;
            }
        }
        
        return true;
    }
}; 