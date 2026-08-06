/*
Problem: Intersection of Two Arrays

Given two arrays, print their unique common elements.

Example:
Input:
4
1 2 2 1
2
2 2

Output:
2

Time Complexity: O(N + M)
Space Complexity: O(N)
*/

#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_set<int> first;

    while (n--) {
        int x;
        cin >> x;
        first.insert(x);
    }

    int m;
    cin >> m;

    unordered_set<int> answer;

    while (m--) {
        int x;
        cin >> x;

        if (first.count(x))
            answer.insert(x);
    }

    for (int x : answer)
        cout << x << " ";

    cout << endl;

    return 0;
}