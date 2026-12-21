class LRUCache {
private:
    int capacity;

    list<pair<int, int>> cache;
    unordered_map<int, list<pair<int, int>>::iterator> mp;

public:
    LRUCache(int capacity) {
        this->capacity = capacity;
    }

    int get(int key) {
        if(mp.find(key)!=mp.end()){
            auto iter=mp[key];
            cache.splice(cache.begin(),cache,iter);
            return iter->second;
        }
        return -1;
    }

    void put(int key, int value) {
        if(mp.find(key)!=mp.end()){
            auto iter=mp[key];
            iter->second=value;
            cache.splice(cache.begin(),cache,iter);
            return;
        }
        if(cache.size()==this->capacity){
            int lru_key=cache.back().first;
            cache.pop_back();
            mp.erase(lru_key);
        }

        cache.push_front({key,value});
        mp[key]=cache.begin();
    }
};