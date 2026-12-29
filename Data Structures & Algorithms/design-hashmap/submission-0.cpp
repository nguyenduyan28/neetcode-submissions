class MyHashMap {
    vector <pair<int, int>> data;
public:
    MyHashMap() {
        
    }
    
    void put(int key, int value) {
        auto it = std::find_if(data.begin(), data.end(), [key](const pair<int, int>& ele) {
            return ele.first == key;
        });
        if (it != data.end()) {
            it -> second = value;
        } else {
            data.push_back({key, value}); 
        }
        
    }
    
    int get(int key) {
        auto it = std::find_if(data.begin(), data.end(), [key](const pair<int, int>& ele) {
            return ele.first == key;
        });
        if (it != data.end()) {
            return it -> second;
        }
        return -1;
    }
    
    void remove(int key) {
        auto it = std::remove_if(data.begin(), data.end(), [key](const pair<int, int>& ele) {
            return ele.first == key;
        });
        data.erase(it, data.end());
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */