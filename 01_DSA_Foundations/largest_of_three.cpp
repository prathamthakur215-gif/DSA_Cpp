/*
Problem: Largest of Three Numbers

Given three integers A, B and C, find the largest number.

Example:
Input:
10 25 17

Output:
25

Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    int largest = a;

    if (b > largest)
        largest = b;

    if (c > largest)
        largest = c;

    cout << largest << endl;

    return 0;
}