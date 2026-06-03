/*
Problem: Second Largest Distinct Element

Given an array of N integers, find the second
largest distinct element.

If no second largest distinct element exists,
print -1.

Example:
Input:
6
10 5 10 8 7 8

Output:
8

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int &x : arr)
        cin >> x;

    long long largest = LLONG_MIN;
    long long secondLargest = LLONG_MIN;

    for (int x : arr) {
        if (x > largest) {
            secondLargest = largest;
            largest = x;
        }
        else if (x > secondLargest && x != largest) {
            secondLargest = x;
        }
    }

    if (secondLargest == LLONG_MIN)
        cout << -1 << endl;
    else
        cout << secondLargest << endl;

    return 0;
}