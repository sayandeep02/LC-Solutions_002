// Last updated: 12/26/2026, 8:53:11 PM
class Solution {
    public:
        static int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
                const int n=landStartTime.size(), m=waterStartTime.size();
                        int minLandEnd=1e6, minWaterEnd=1e6;
                                for(int i=0; i<n; i++) 
                                            minLandEnd=min(minLandEnd, landStartTime[i]+landDuration[i]);
                                                    int ans=1e9;
                                                            for(int i=0; i<m; i++){
                                                                        minWaterEnd=min(minWaterEnd, waterStartTime[i]+waterDuration[i]);

                                                                                    ans=min(ans,  max(minLandEnd, waterStartTime[i])+waterDuration[i]);
                                                                                            }
                                                                                                    for(int i=0; i<n; i++){
                                                                                                                ans=min(ans, max(minWaterEnd, landStartTime[i])+landDuration[i]);
                                                                                                                        }
                                                                                                                                return ans;
                                                                                                                                    }
                                                                                                                                    };
