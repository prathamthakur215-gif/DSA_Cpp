/*
Problem: Find the Single Number

Every element in an array appears exactly twice
except for one element which appears once.

Find that single element.

Example:
Input:
5
4 1 2 1 2

Output:
4

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int answer = 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        answer ^= x;
    }

    cout << answer << endl;

    return 0;
}