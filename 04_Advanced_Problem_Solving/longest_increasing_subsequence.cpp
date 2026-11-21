/*
Problem: Longest Increasing Subsequence

Find the length of the longest strictly
increasing subsequence.

Example:
Input:
8
10 9 2 5 3 7 101 18

Output:
4

Time Complexity: O(N log N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> tails;

    for (int i = 0; i < n; i++) {

        int value;
        cin >> value;

        vector<int>::iterator position =
            lower_bound(
                tails.begin(),
                tails.end(),
                value
            );

        if (position == tails.end())
            tails.push_back(value);
        else
            *position = value;
    }

    cout << tails.size() << endl;

    return 0;
}