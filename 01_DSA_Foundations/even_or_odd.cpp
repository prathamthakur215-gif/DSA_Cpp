/*
Problem: Even or Odd

Given an integer N, determine whether it is even or odd.

Example:
Input:
17

Output:
Odd

Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n % 2 == 0)
        cout << "Even" << endl;
    else
        cout << "Odd" << endl;

    return 0;
}