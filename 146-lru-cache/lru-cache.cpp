class LRUCache {
public:
    list<int> dll; // acts as a doubly linked list; we store key in dll
    map<int, pair<list<int>::iterator, int>> mp;// for integer ->int and for address -> list<int>::iterator

    int n;
    LRUCache(int capacity) {
        n = capacity;
    }
    
    void makeReacentlyUsed(int key){ //This function moves an alr existing key to the front of the dll
        dll.erase(mp[key].first);
        dll.push_front(key);
        mp[key].first = dll.begin();
    }

    int get(int key) {
        if(mp.find(key) == mp.end())// if key is not present
            return -1;
    //if it is present in map then we need to mark it as freshly used so the the func makeReacentlyUsed
        makeReacentlyUsed(key);
        return mp[key].second;
    }
    
    void put(int key, int value) {
        if(mp.find(key) != mp.end()){ // key is alr present in map
            mp[key].second = value; //updating its value
            makeReacentlyUsed(key);
        }
        else{
            dll.push_front(key);
            mp[key]  = {dll.begin(), value};
            n--;
        }
        if(n<0){
            int key_to_be_deleted  = dll.back();
            mp.erase(key_to_be_deleted);
            dll.pop_back();
            n++;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */