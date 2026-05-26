/*
Problem: Binary to Decimal

Given a binary number as input, convert it
into its decimal representation.

Example:
Input:
1010

Output:
10

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string binary;
    cin >> binary;

    long long decimal = 0;

    for (char bit : binary) {
        decimal = decimal * 2 + (bit - '0');
    }

    cout << decimal << endl;

    return 0;
}