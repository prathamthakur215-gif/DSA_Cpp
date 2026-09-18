/*
Problem: Merge K Sorted Arrays

Given K sorted arrays, merge them into one
sorted array.

Example:
Input:
3
3 1 4 7
3 2 5 8
3 3 6 9

Output:
1 2 3 4 5 6 7 8 9

Time Complexity: O(N log K)
Space Complexity: O(K)
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Element {
    int value;
    int arrayIndex;
    int elementIndex;

    bool operator>(const Element& other) const {
        return value > other.value;
    }
};

int main() {
    int k;
    cin >> k;

    vector<vector<int>> arrays(k);

    for (int i = 0; i < k; i++) {
        int size;
        cin >> size;

        arrays[i].resize(size);

        for (int &x : arrays[i])
            cin >> x;
    }

    priority_queue<Element,
                   vector<Element>,
                   greater<Element>> heap;

    for (int i = 0; i < k; i++) {
        if (!arrays[i].empty())
            heap.push({arrays[i][0], i, 0});
    }

    while (!heap.empty()) {
        Element current = heap.top();
        heap.pop();

        cout << current.value << " ";

        int nextIndex = current.elementIndex + 1;

        if (nextIndex < arrays[current.arrayIndex].size()) {
            heap.push({
                arrays[current.arrayIndex][nextIndex],
                current.arrayIndex,
                nextIndex
            });
        }
    }

    return 0;
}