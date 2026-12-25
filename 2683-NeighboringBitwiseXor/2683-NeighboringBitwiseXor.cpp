// Last updated: 12/25/2026, 2:08:59 PM
class Solution {
    public:
        static bool doesValidArrayExist(vector<int>& derived) {
                return accumulate(derived.begin(), derived.end(), 0, bit_xor<>())==0;
                    }
                    };


        




