/*
Problem: Longest Common Subsequence

Find the length of the longest subsequence
common to two strings.

Example:
Input:
abcde
ace

Output:
3

Time Complexity: O(N * M)
Space Complexity: O(M)
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string first, second;
    cin >> first >> second;

    int n = first.length();
    int m = second.length();

    vector<int> previous(m + 1, 0);

    for (int i = 1; i <= n; i++) {

        vector<int> current(m + 1, 0);

        for (int j = 1; j <= m; j++) {

            if (first[i - 1] ==
                second[j - 1]) {

                current[j] =
                    1 + previous[j - 1];
            }
            else {
                current[j] =
                    max(previous[j],
                        current[j - 1]);
            }
        }

        previous = current;
    }

    cout << previous[m] << endl;

    return 0;
}
