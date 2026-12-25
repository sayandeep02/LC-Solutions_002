// Last updated: 12/25/2026, 2:31:11 PM
#define vi array<int,3>
#define sz(x) ((int) (x).size())
#define all(x) (x).begin(), (x).end()

class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        int N = sz(nums);
        int M = sz(l);
        
        vector<vi> queries(M,vi{});
        for (int i = 0; i < M; i++) {
            queries[i] = {l[i],r[i],i};
        }
        
        sort(all(queries),mo_cmp);
        
        multiset<int> diffs;
        multiset<int> vals;
        vector<bool> ans(M);
        
        int L = 0;
        int R = -1;
        for (vi q: queries) {
            while(R < q[1]) {
                R++;
                add(nums[R],diffs,vals);
            }
            while(R > q[1]) {
                remove(nums[R],diffs,vals);
                R--;
            }

            while(L < q[0]) {
                remove(nums[L],diffs,vals);
                L++;
            }
            while(L > q[0]) {
                L--;
                add(nums[L],diffs,vals);
            }

            // Store the answer into required position.
            ans[q[2]] = good(diffs);
        }
        
        return ans;
    }
    
    static bool mo_cmp(const vi &x, const vi &y) {
        const int BLOCK_SIZE = 23; //this should be equal to sqrt(N), for example 200 is nice
        int block_x = x[0] / BLOCK_SIZE;
        int block_y = y[0] / BLOCK_SIZE;
        if(block_x != block_y)
            return block_x < block_y;
        return x[1] < y[1];
    }
    
    bool good(multiset<int>& ms) {
        if (ms.empty()) return true;
        return ((*ms.begin())==(*(--ms.end())));
    }

    bool single(multiset<int>& ms, int n) {
        auto it = ++ms.lower_bound(n);
        return (it==ms.end()) || (n<*it);
    }
    
    void add(int n, multiset<int>& diffs, multiset<int>& vals) {
        vals.insert(n);
        if (sz(vals)==1) return;
        
        if (single(vals,n)) {
            if (n==*vals.begin()) {
                int R = *vals.upper_bound(n);
                diffs.insert(R-n);
            } else if (n==*(--vals.end())) {
                int L = *(--vals.lower_bound(n));
                diffs.insert(n-L);
            } else {
                int L = *(--vals.lower_bound(n));
                int R = *vals.upper_bound(n);
                diffs.erase(diffs.lower_bound(R-L));
                diffs.insert(n-L);
                diffs.insert(R-n);
            }
        } else {
            diffs.insert(0);
        }
    }
    
    void remove(int n, multiset<int>& diffs, multiset<int>& vals) {        
        if (single(vals,n)) {
            if (n==*vals.begin()) {
                int R = *vals.upper_bound(n);
                diffs.erase(diffs.lower_bound(R-n));
            } else if (n==*(--vals.end())) {
                int L = *(--vals.lower_bound(n));
                diffs.erase(diffs.lower_bound(n-L));
            } else {
                int L = *(--vals.lower_bound(n));
                int R = *vals.upper_bound(n);
                diffs.insert(R-L);
                diffs.erase(diffs.lower_bound(n-L));
                diffs.erase(diffs.lower_bound(R-n));
            }
        } else {
            diffs.erase(diffs.lower_bound(0));
        }
        vals.erase(vals.lower_bound(n));
    }
};