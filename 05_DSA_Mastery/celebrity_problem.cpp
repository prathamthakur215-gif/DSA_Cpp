/*
Problem: Celebrity Problem

A celebrity is known by everyone but knows nobody.

Given an N x N matrix where matrix[i][j] = 1
means person i knows person j, find the celebrity.

Print -1 if no celebrity exists.

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<int> > knows(
        n, vector<int>(n)
    );

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> knows[i][j];

    if (n == 0) {
        cout << -1 << endl;
        return 0;
    }

    int candidate = 0;

    for (int i = 1; i < n; i++) {

        if (knows[candidate][i])
            candidate = i;
    }

    for (int i = 0; i < n; i++) {

        if (i == candidate)
            continue;

        if (knows[candidate][i] ||
            !knows[i][candidate]) {

            cout << -1 << endl;
            return 0;
        }
    }

    cout << candidate << endl;

    return 0;
}