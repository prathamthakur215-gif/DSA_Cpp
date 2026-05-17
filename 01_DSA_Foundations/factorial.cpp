/*
Problem: Factorial of a Number

Given a non-negative integer N, calculate N!.

N! = N * (N-1) * ... * 1

0! = 1

Example:
Input:
5

Output:
120

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    unsigned long long factorial = 1;

    for (int i = 1; i <= n; i++) {
        factorial *= i;
    }

    cout << factorial << endl;

    return 0;
}