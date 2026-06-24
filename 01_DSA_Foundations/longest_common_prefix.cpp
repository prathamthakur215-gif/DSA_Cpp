/*
Problem: Longest Common Prefix

Given N strings, find the longest prefix shared
by all of them.

If there is no common prefix, print an empty string.

Example:
Input:
3
flower
flow
flight

Output:
fl

Time Complexity: O(N * M)
Space Complexity: O(1)

M is the length of the shortest relevant prefix.
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<string> words(n);

    for (string &word : words)
        cin >> word;

    if (n == 0)
        return 0;

    string prefix = words[0];

    for (int i = 1; i < n; i++) {
        int j = 0;

        while (j < prefix.length() &&
               j < words[i].length() &&
               prefix[j] == words[i][j]) {
            j++;
        }

        prefix = prefix.substr(0, j);

        if (prefix.empty())
            break;
    }

    cout << prefix << endl;

    return 0;
}