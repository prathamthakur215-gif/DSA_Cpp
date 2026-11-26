/*
Problem: Wildcard Matching

Pattern:
'?' matches exactly one character.
'*' matches any sequence, including empty.

Determine whether the entire string matches
the pattern.

Example:
Input:
adceb
*a*b

Output:
Match

Time Complexity: O(N * M)
Space Complexity: O(M)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    string str, pattern;

    cin >> str >> pattern;

    int n = str.length();
    int m = pattern.length();

    vector<bool> previous(m + 1, false);

    previous[0] = true;

    for (int j = 1; j <= m; j++) {

        if (pattern[j - 1] == '*')
            previous[j] =
                previous[j - 1];
        else
            previous[j] = false;
    }

    for (int i = 1; i <= n; i++) {

        vector<bool> current(
            m + 1, false
        );

        for (int j = 1; j <= m; j++) {

            if (pattern[j - 1] ==
                    str[i - 1] ||
                pattern[j - 1] == '?') {

                current[j] =
                    previous[j - 1];
            }

            else if (pattern[j - 1] == '*') {

                current[j] =
                    current[j - 1] ||
                    previous[j];
            }
        }

        previous = current;
    }

    if (previous[m])
        cout << "Match" << endl;
    else
        cout << "No Match" << endl;

    return 0;
}