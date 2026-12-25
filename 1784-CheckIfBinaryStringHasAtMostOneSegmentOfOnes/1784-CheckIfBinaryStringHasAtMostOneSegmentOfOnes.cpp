// Last updated: 12/25/2026, 2:28:25 PM
class Solution {
    public:
        bool checkOnesSegment(string s) {
                bool seenZero = false;

                        for(char c : s){
                                    if(c == '0'){
                                                    seenZero = true;
                                                                }
                                                                            else if(seenZero){
                                                                                            return false;
                                                                                                        }
                                                                                                                }

                                                                                                                        return true;
                                                                                                                            }
                                                                                                                            };
