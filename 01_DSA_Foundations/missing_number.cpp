/*
Problem: Missing Number

An array contains N-1 distinct integers from
1 to N. Exactly one number is missing.

Find the missing number.

Example:
Input:
5
1 2 4 5

Output:
3

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long expected = n * (n + 1) / 2;
    long long actual = 0;

    for (int i = 0; i < n - 1; i++) {
        long long x;
        cin >> x;
        actual += x;
    }

    cout << expected - actual << endl;

    return 0;
}