/*
Problem: Character Frequency

Given a lowercase English string, print the frequency
of every character that appears in the string.

Example:
Input:
banana

Output:
a 3
b 1
n 2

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

    for (int i = 0; i < 26; i++) {
        if (frequency[i] > 0)
            cout << char('a' + i) << " " << frequency[i] << endl;
    }

    return 0;
}