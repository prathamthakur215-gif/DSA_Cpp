/*
Problem: Sum of First N Natural Numbers

Given a positive integer N, find the sum:

1 + 2 + 3 + ... + N

Example:
Input:
5

Output:
15

Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long sum = n * (n + 1) / 2;

    cout << sum << endl;

    return 0;
}