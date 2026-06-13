/*
Problem: Maximum Consecutive Ones

Given a binary array containing only 0 and 1,
find the maximum number of consecutive 1s.

Example:
Input:
7
1 1 0 1 1 1 0

Output:
3

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int &x : arr)
        cin >> x;

    int current = 0;
    int maximum = 0;

    for (int x : arr) {
        if (x == 1) {
            current++;
            maximum = max(maximum, current);
        } else {
            current = 0;
        }
    }

    cout << maximum << endl;

    return 0;
}