/*
Problem: Count Digits

Given an integer N, count the number of digits in it.

Example:
Input:
58329

Output:
5

Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n == 0) {
        cout << 1 << endl;
        return 0;
    }

    int count = 0;

    while (n != 0) {
        n /= 10;
        count++;
    }

    cout << count << endl;

    return 0;
}