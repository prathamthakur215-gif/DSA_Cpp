/*
Problem: First Non-Repeating Character

Given a lowercase English string, find the first
character that occurs exactly once.

If no such character exists, print -1.

Example:
Input:
leetcode

Output:
l

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cin >> str;

    int frequency[26] = {0};

    for (char ch : str)
        frequency[ch - 'a']++;

    for (char ch : str) {
        if (frequency[ch - 'a'] == 1) {
            cout << ch << endl;
            return 0;
        }
    }

    cout << -1 << endl;

    return 0;
}