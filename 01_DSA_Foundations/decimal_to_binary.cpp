/*
Problem: Decimal to Binary

Given a non-negative decimal integer N,
print its binary representation.

Example:
Input:
10

Output:
1010

Time Complexity: O(log N)
Space Complexity: O(log N)
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    string binary = "";

    while (n > 0) {
        binary = char('0' + n % 2) + binary;
        n /= 2;
    }

    cout << binary << endl;

    return 0;
}