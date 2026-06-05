/*
Problem: Linear Search

Given an array and a target value, find the index
of the first occurrence of the target.

Print -1 if the target does not exist.

Example:
Input:
5
10 20 30 40 50
30

Output:
2

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int &x : arr)
        cin >> x;

    int target;
    cin >> target;

    int index = -1;

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            index = i;
            break;
        }
    }

    cout << index << endl;

    return 0;
}