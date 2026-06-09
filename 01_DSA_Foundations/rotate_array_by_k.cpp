/*
Problem: Left Rotate Array by K Positions

Given an array of N integers and an integer K,
rotate the array K positions to the left.

Example:
Input:
5
1 2 3 4 5
2

Output:
3 4 5 1 2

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

    int k;
    cin >> k;

    if (n == 0)
        return 0;

    k %= n;

    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());
    reverse(arr.begin(), arr.end());

    for (int x : arr)
        cout << x << " ";

    cout << endl;

    return 0;
}