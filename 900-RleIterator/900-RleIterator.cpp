// Last updated: 12/25/2026, 2:49:34 PM
class RLEIterator {
public:
    map<long, long> cache;
    long currIdx;

    RLEIterator(vector<int>& A) 
    {
        long end = 0;
        for(int i=0; i<A.size(); i=i+2)
        {
            if(A[i]==0)
                continue;
            end += A[i];
            cache[end] = A[i+1];
        }
        currIdx = 0;
    }
    
    int next(int n) 
    {
        currIdx += n;
        auto itr = cache.lower_bound(currIdx);
        if(itr->first < currIdx)
            return -1;
        return itr->second;
    }
};

/**
 * Your RLEIterator object will be instantiated and called as such:
 * RLEIterator* obj = new RLEIterator(encoding);
 * int param_1 = obj->next(n);
 */