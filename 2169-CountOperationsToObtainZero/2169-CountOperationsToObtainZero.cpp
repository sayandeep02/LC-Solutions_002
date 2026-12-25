// Last updated: 12/25/2026, 2:20:00 PM
class Solution {
    public:
        int countOperations(int a, int b) {
                return !a || !b ? 0 : a / b + countOperations(b, a % b);
                    }
                    };
