class LRUCache {
public:
    int cap;
    list <pair<int,int>> l;
    unordered_map<int,list<pair<int,int>>::iterator> mp;

    LRUCache(int capacity) {
        cap = capacity;
    }
    
    int get(int key) {
        if(mp.find(key) == mp.end()) return -1;
        auto temp = mp[key]; //get the location
        int value = temp->second;
        l.erase(temp);
        l.push_front({key,value});
        mp[key] = l.begin();
        return value;
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){ //remove the old entry
            l.erase(mp[key]);
        }
        l.push_front({key,value});
        mp[key] = l.begin();
        if(l.size() > cap){ // if capacity is exceeded
            auto temp = l.back();
            mp.erase(temp.first);
            l.pop_back();
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */