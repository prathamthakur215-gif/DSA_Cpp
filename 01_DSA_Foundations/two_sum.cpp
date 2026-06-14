/*
Problem: Two Sum

Given an array of integers and a target, find two
different indices whose values add up to the target.

Print the two indices.
If no pair exists, print -1.

Example:
Input:
4
2 7 11 15
9

Output:
0 1

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int &x : arr)
        cin >> x;

    int target;
    cin >> target;

    unordered_map<int, int> seen;

    for (int i = 0; i < n; i++) {
        int required = target - arr[i];

        if (seen.find(required) != seen.end()) {
            cout << seen[required] << " " << i << endl;
            return 0;
        }

        seen[arr[i]] = i;
    }

    cout << -1 << endl;

    return 0;
}