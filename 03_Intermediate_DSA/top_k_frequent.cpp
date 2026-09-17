/*
Problem: Top K Frequent Elements

Given an integer array and K, print the K
most frequent elements.

Example:
Input:
6
1 1 1 2 2 3
2

Output:
1 2

Time Complexity: O(N log K)
Space Complexity: O(N)
*/

#include <iostream>
#include <unordered_map>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_map<int, int> frequency;

    while (n--) {
        int x;
        cin >> x;

        frequency[x]++;
    }

    int k;
    cin >> k;

    using Pair = pair<int, int>;

    priority_queue<Pair,
                   vector<Pair>,
                   greater<Pair>> heap;

    for (auto entry : frequency) {
        heap.push({entry.second, entry.first});

        if ((int)heap.size() > k)
            heap.pop();
    }

    vector<int> answer;

    while (!heap.empty()) {
        answer.push_back(heap.top().second);
        heap.pop();
    }

    for (int i = answer.size() - 1; i >= 0; i--)
        cout << answer[i] << " ";

    return 0;
}