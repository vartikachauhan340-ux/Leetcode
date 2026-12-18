class LFUCache {
public:
    int cap, minfreq;
    unordered_map<int, pair<int , int>> cache;
    unordered_map<int, list<int>> freqlist;
    unordered_map<int, list<int>::iterator> position;
    LFUCache(int capacity) {
        cap= capacity;
        minfreq=0;
    }
    void updatefreq(int key){
        int freq= cache[key].second;
        freqlist[freq].erase(position[key]);
        if(freqlist[freq].empty() && minfreq==freq){
            minfreq++;
        }
        cache[key].second++;
        int newfreq= freq+1;
        freqlist[newfreq].push_front(key);
        position[key]= freqlist[newfreq].begin();
    }
    
    int get(int key) {
        if(cache.find(key) == cache.end()){
            return -1;
        }
        updatefreq(key);
        return cache[key].first;
    }
    
    void put(int key, int value) {
        if(cap ==0){
            return;
        }
        if(cache.count(key) > 0){
            cache[key].first= value;
            updatefreq(key);
            return;
        }
        if(cache.size() == cap){
            int keytoremove= freqlist[minfreq].back();
            freqlist[minfreq].pop_back();
            position.erase(keytoremove);
            cache.erase(keytoremove);
        }
        cache[key] = {value, 1};
        freqlist[1].push_front(key);
        position[key] = freqlist[1].begin();
        minfreq=1;
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */