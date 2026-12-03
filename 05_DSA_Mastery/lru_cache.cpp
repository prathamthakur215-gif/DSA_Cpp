/*
Problem: LRU Cache

Implement a Least Recently Used Cache.

Operations:
put key value
get key

get returns -1 if the key does not exist.

Both operations must run in O(1).

Example:
Input:
2 6
put 1 1
put 2 2
get 1
put 3 3
get 2
get 3

Output:
1
-1
3

Time Complexity: O(1) average per operation
Space Complexity: O(Capacity)
*/

#include <iostream>
#include <list>
#include <unordered_map>
#include <string>
using namespace std;

class LRUCache {
private:
    int capacity;

    list<pair<int, int> > cache;

    unordered_map<
        int,
        list<pair<int, int> >::iterator
    > location;

public:
    LRUCache(int cap) {
        capacity = cap;
    }

    int get(int key) {

        if (location.find(key) ==
            location.end())
            return -1;

        list<pair<int, int> >::iterator it =
            location[key];

        int value = it->second;

        cache.erase(it);
        cache.push_front(
            make_pair(key, value)
        );

        location[key] = cache.begin();

        return value;
    }

    void put(int key, int value) {

        if (capacity <= 0)
            return;

        if (location.find(key) !=
            location.end()) {

            cache.erase(location[key]);
        }

        cache.push_front(
            make_pair(key, value)
        );

        location[key] = cache.begin();

        if ((int)cache.size() > capacity) {

            int oldKey =
                cache.back().first;

            cache.pop_back();
            location.erase(oldKey);
        }
    }
};

int main() {
    int capacity, q;
    cin >> capacity >> q;

    LRUCache cache(capacity);

    while (q--) {

        string operation;
        cin >> operation;

        if (operation == "put") {

            int key, value;
            cin >> key >> value;

            cache.put(key, value);
        }
        else if (operation == "get") {

            int key;
            cin >> key;

            cout << cache.get(key)
                 << endl;
        }
    }

    return 0;
}