/*
Problem: Integer Square Root

Given a non-negative integer N, return the
floor value of sqrt(N).

Example:
Input:
20

Output:
4

Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    if (n < 2) {
        cout << n << endl;
        return 0;
    }

    long long left = 1;
    long long right = n / 2;
    long long answer = 1;

    while (left <= right) {
        long long mid = left + (right - left) / 2;

        if (mid <= n / mid) {
            answer = mid;
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    cout << answer << endl;

    return 0;
}