// Last updated: 12/25/2026, 2:21:02 PM
class Solution {
    public:
        bool asteroidsDestroyed(int mass, vector<int>& asteroids) {
                sort(asteroids.begin(),asteroids.end());
                        long long m = mass;
                                for(int i=0;i<asteroids.size();i++){
                                            if(m<asteroids[i]) return false;
                                                        m += asteroids[i];
                                                                }
                                                                        return true;
                                                                            }
                                                                            };
