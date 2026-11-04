/*
Problem: Climbing Stairs

You may climb either 1 or 2 steps at a time.
Find the number of distinct ways to reach N.

Example:
Input:
5

Output:
8

Time Complexity: O(N)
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

    if (n == 1) {
        cout << 1 << endl;
        return 0;
    }

    long long previousTwo = 1;
    long long previous = 1;

    for (int i = 2; i <= n; i++) {

        long long current =
            previous + previousTwo;

        previousTwo = previous;
        previous = current;
    }

    cout << previous << endl;

    return 0;
}