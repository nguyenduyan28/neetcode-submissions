class TimeMap {
    unordered_map <string, vector<pair<string, int>>> m;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        m[key].push_back({value, timestamp});
    }
    
    string get(string key, int timestamp) {
        string res = "";
        auto it = m.find(key);
        if (it != m.end()) {
            int l {0}, r {int(it -> second.size() - 1)};
            const vector <pair<string, int>>& v = it -> second;
            while (l <= r) {
                int mid = l + (r - l) / 2;
                if (v.at(mid).second <= timestamp) {
                    res = v[mid].first;
                    l = mid + 1;          
                } else {
                    r = mid - 1;
                }
            }
        }
        return res;
    }
};
