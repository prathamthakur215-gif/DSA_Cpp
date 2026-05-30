/*
Problem: Sum of Array Elements

Given an array of N integers, find the sum
of all its elements.

Example:
Input:
5
1 2 3 4 5

Output:
15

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
    long long sum = 0;

    for (int &x : arr) {
        cin >> x;
        sum += x;
    }

    cout << sum << endl;

    return 0;
}