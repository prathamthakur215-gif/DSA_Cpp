/*
Problem: Longest Substring Without Repeating Characters

Given a string, find the length of the longest
substring containing no repeated characters.

Example:
Input:
abcabcbb

Output:
3

Explanation:
"abc" has length 3.

Time Complexity: O(N)
Space Complexity: O(1) for fixed character set
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string str;
    cin >> str;

    vector<int> lastPosition(256, -1);

    int left = 0;
    int maximum = 0;

    for (int right = 0; right < str.length(); right++) {
        unsigned char ch = str[right];

        if (lastPosition[ch] >= left)
            left = lastPosition[ch] + 1;

        lastPosition[ch] = right;

        maximum = max(maximum, right - left + 1);
    }

    cout << maximum << endl;

    return 0;
}