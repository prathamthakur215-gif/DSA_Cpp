/*
Problem: Minimum Window Substring

Given strings S and T, find the smallest substring
of S containing every character of T, including
duplicate characters.

If no valid window exists, print an empty line.

Example:
Input:
ADOBECODEBANC
ABC

Output:
BANC

Time Complexity: O(N + M)
Space Complexity: O(1) for fixed character set
*/

#include <iostream>
#include <string>
#include <vector>
#include <climits>
using namespace std;

int main() {
    string s, t;
    cin >> s >> t;

    vector<int> required(256, 0);

    for (unsigned char ch : t)
        required[ch]++;

    int remaining = t.length();
    int left = 0;

    int bestStart = 0;
    int bestLength = INT_MAX;

    for (int right = 0; right < s.length(); right++) {
        unsigned char rightChar = s[right];

        if (required[rightChar] > 0)
            remaining--;

        required[rightChar]--;

        while (remaining == 0) {
            if (right - left + 1 < bestLength) {
                bestLength = right - left + 1;
                bestStart = left;
            }

            unsigned char leftChar = s[left];

            required[leftChar]++;

            if (required[leftChar] > 0)
                remaining++;

            left++;
        }
    }

    if (bestLength == INT_MAX)
        cout << "" << endl;
    else
        cout << s.substr(bestStart, bestLength) << endl;

    return 0;
}