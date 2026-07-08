/*
Problem: Palindrome Using Recursion

Determine whether a string is a palindrome
using recursion.

Example:
Input:
madam

Output:
Palindrome

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(const string& str, int left, int right) {
    if (left >= right)
        return true;

    if (str[left] != str[right])
        return false;

    return isPalindrome(str, left + 1, right - 1);
}

int main() {
    string str;
    cin >> str;

    if (isPalindrome(str, 0, str.length() - 1))
        cout << "Palindrome" << endl;
    else
        cout << "Not Palindrome" << endl;

    return 0;
}