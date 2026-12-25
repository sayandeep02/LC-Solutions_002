// Last updated: 12/25/2026, 2:19:38 PM
class Solution {
    public:
        int gcd(int x, int y)      //lcm(a,b)=(a*b)/gcd(a,b)
            {
                    if(y==0) return x;
                            return gcd(y, x%y);
                                }
                                    vector<int> replaceNonCoprimes(vector<int>& nums) {
                                            vector<int> st;
                                                    for(int i=0;i<nums.size();i++)
                                                            {
                                                                        st.push_back(nums[i]);
                                                                                    while(st.size()>1)
                                                                                                {
                                                                                                                long long x=st.back(); st.pop_back();
                                                                                                                                long long y=st.back(); st.pop_back();
                                                                                                                                                long long g=gcd(x, y);
                                                                                                                                                                if(g>1)
                                                                                                                                                                                {
                                                                                                                                                                                                    long long lcm=(x/g)*y; //avoiding overflow
                                                                                                                                                                                                                        st.push_back(lcm);
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                        else
                                                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                                                                            st.push_back(y);
                                                                                                                                                                                                                                                                                                                st.push_back(x);
                                                                                                                                                                                                                                                                                                                                    break;
                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                                                                                                                                                                return st;
                                                                                                                                                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                                                                                                                                                    };
