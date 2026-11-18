/*
Problem: Longest Palindromic Subsequence

Find the length of the longest subsequence
that is also a palindrome.

Example:
Input:
bbbab

Output:
4

Time Complexity: O(N^2)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string str;
    cin >> str;

    string reversed = str;

    reverse(reversed.begin(),
            reversed.end());

    int n = str.length();

    vector<int> previous(n + 1, 0);

    for (int i = 1; i <= n; i++) {

        vector<int> current(n + 1, 0);

        for (int j = 1; j <= n; j++) {

            if (str[i - 1] ==
                reversed[j - 1]) {

                current[j] =
                    previous[j - 1] + 1;
            }
            else {
                current[j] =
                    max(previous[j],
                        current[j - 1]);
            }
        }

        previous = current;
    }

    cout << previous[n] << endl;

    return 0;
}