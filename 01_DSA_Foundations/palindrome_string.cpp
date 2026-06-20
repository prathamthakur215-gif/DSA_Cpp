/*
Problem: Palindrome String

Given a string, determine whether it reads the same
from left to right and right to left.

Example:
Input:
racecar

Output:
Palindrome

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cin >> str;

    int left = 0;
    int right = str.length() - 1;

    while (left < right) {
        if (str[left] != str[right]) {
            cout << "Not Palindrome" << endl;
            return 0;
        }

        left++;
        right--;
    }

    cout << "Palindrome" << endl;

    return 0;
}