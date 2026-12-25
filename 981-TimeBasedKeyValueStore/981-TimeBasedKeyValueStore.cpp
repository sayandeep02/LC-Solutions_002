// Last updated: 12/25/2026, 2:47:11 PM
class TimeMap {
    unordered_map<string, map<int, string> > data;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        data[key][timestamp] = value;
    }
    
    string get(string key, int timestamp) {
        if(!data.count(key)) {
            return "";
        }
        for(auto it = data[key].find(timestamp); ; it--){
            if(it!= data[key].end() && it->first <= timestamp) {
                return it->second;
            }
            if(it == data[key].begin()) break;
        }
        return "";
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */