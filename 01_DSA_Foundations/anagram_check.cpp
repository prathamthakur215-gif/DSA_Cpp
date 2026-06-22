/*
Problem: Valid Anagram

Given two lowercase English strings, determine
whether they are anagrams.

Two strings are anagrams if they contain exactly
the same characters with the same frequencies.

Example:
Input:
listen
silent

Output:
Anagram

Time Complexity: O(N + M)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string first, second;
    cin >> first >> second;

    if (first.length() != second.length()) {
        cout << "Not Anagram" << endl;
        return 0;
    }

    int frequency[26] = {0};

    for (char ch : first)
        frequency[ch - 'a']++;

    for (char ch : second)
        frequency[ch - 'a']--;

    for (int count : frequency) {
        if (count != 0) {
            cout << "Not Anagram" << endl;
            return 0;
        }
    }

    cout << "Anagram" << endl;

    return 0;
}