/*
Problem: Least Common Multiple

Given two positive integers A and B, find their
Least Common Multiple (LCM).

Example:
Input:
12 18

Output:
36

Time Complexity: O(log(min(A, B)))
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    long long a, b;
    cin >> a >> b;

    long long result = (a / gcd(a, b)) * b;

    cout << result << endl;

    return 0;
}