// Last updated: 12/25/2026, 2:09:07 PM
class FrequencyTracker {
public:
    vector<int> arr;
    map<int,int> m;
    map<int,int> fr;
    
    FrequencyTracker() {
        arr.clear();
        m.clear();
        fr.clear();
    }
    
    void add(int number) {
        arr.push_back(number);
        int old_freq = m[number];
        m[number]++;
        int new_freq = m[number];
        if (fr[old_freq] > 0) fr[old_freq]--;
        fr[new_freq]++;
    }
    
    void deleteOne(int number) {
        int old_freq = m[number];
        if(old_freq > 0) {
            m[number]--;
            int new_freq = m[number];
            if (fr[old_freq] > 0) fr[old_freq]--;
            fr[new_freq]++;
        }
    }
    
    bool hasFrequency(int frequency) {
        return fr[frequency] > 0;
    }
};


/**
 * Your FrequencyTracker object will be instantiated and called as such:
 * FrequencyTracker* obj = new FrequencyTracker();
 * obj->add(number);
 * obj->deleteOne(number);
 * bool param_3 = obj->hasFrequency(frequency);
 */