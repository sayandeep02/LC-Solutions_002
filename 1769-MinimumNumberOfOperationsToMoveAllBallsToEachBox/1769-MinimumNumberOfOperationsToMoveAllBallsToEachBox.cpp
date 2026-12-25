// Last updated: 12/25/2026, 2:28:30 PM
class Solution {
    public:
        vector<int> minOperations(string boxes) {
                int sum=0;
                        vector<int> ans;
                                for(int i=0;i<boxes.size();i++){
                                            
                                                        for(int j=0;j<boxes.size();j++){
                                                                        if(boxes[j]=='1') sum+=abs(i-j);
                                                                                    }
                                                                                                ans.push_back(sum);
                                                                                                            sum=0;
                                                                                                                    }
                                                                                                                            return ans;
                                                                                                                                }
                                                                                                                                };

