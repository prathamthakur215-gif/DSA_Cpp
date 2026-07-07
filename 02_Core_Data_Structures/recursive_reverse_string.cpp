/*
Problem: Reverse String Using Recursion

Given a string, reverse it using recursion.

Example:
Input:
hello

Output:
olleh

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <string>
using namespace std;

void reverseString(string& str, int left, int right) {
    if (left >= right) return;

    swap(str[left], str[right]);

    reverseString(str, left + 1, right - 1);
}

int main() {
    string str;
    cin >> str;

    reverseString(str, 0, str.length() - 1);

    cout << str << endl;

    return 0;
}