/*
Problem: Contains Duplicate

Given an array, determine whether any value
appears at least twice.

Example:
Input:
5
1 2 3 1 5

Output:
true

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_set<int> seen;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if (seen.count(x)) {
            cout << "true" << endl;
            return 0;
        }

        seen.insert(x);
    }

    cout << "false" << endl;

    return 0;
}