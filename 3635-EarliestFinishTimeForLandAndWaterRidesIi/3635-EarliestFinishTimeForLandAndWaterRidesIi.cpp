// Last updated: 12/26/2026, 8:53:09 PM
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    int earliestFinishTime(
            vector<int>& landStartTime,
                    vector<int>& landDuration,
                            vector<int>& waterStartTime,
                                    vector<int>& waterDuration
                                        ) {
                                                int n = landStartTime.size();
                                                        int m = waterStartTime.size();
                                                                int ans = INT_MAX;

                                                                        // Step 1: Find earliest finish time among all land tasks
                                                                                int min_l = INT_MAX;
                                                                                        for (int i = 0; i < n; i++) {
                                                                                                    min_l = min(min_l, landStartTime[i] + landDuration[i]);
                                                                                                            }

                                                                                                                    // Step 2: Find earliest finish time among all water tasks
                                                                                                                            int min_w = INT_MAX;
                                                                                                                                    for (int j = 0; j < m; j++) {
                                                                                                                                                min_w = min(min_w, waterStartTime[j] + waterDuration[j]);
                                                                                                                                                        }

                                                                                                                                                                // Step 3: Best land task first, then each water task
                                                                                                                                                                        for (int j = 0; j < m; j++) {
                                                                                                                                                                                    ans = min(ans, max(waterStartTime[j], min_l) + waterDuration[j]);
                                                                                                                                                                                            }

                                                                                                                                                                                                    // Step 4: Best water task first, then each land task
                                                                                                                                                                                                            for (int i = 0; i < n; i++) {
                                                                                                                                                                                                                        ans = min(ans, max(landStartTime[i], min_w) + landDuration[i]);
                                                                                                                                                                                                                                }

                                                                                                                                                                                                                                        return ans;
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                            };