/*
Problem: Palindrome Partitioning II

Partition a string so every part is
a palindrome.

Find the minimum number of cuts required.

Example:
Input:
aab

Output:
1

Time Complexity: O(N^2)
Space Complexity: O(N^2)
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string str;
    cin >> str;

    int n = str.length();

    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<vector<bool> > palindrome(
        n,
        vector<bool>(n, false)
    );

    for (int i = n - 1; i >= 0; i--) {

        for (int j = i; j < n; j++) {

            if (str[i] == str[j]) {

                if (j - i <= 1)
                    palindrome[i][j] = true;
                else
                    palindrome[i][j] =
                        palindrome[i + 1][j - 1];
            }
        }
    }

    vector<int> cuts(n, 0);

    for (int end = 0;
         end < n;
         end++) {

        if (palindrome[0][end]) {
            cuts[end] = 0;
            continue;
        }

        cuts[end] = end;

        for (int start = 1;
             start <= end;
             start++) {

            if (palindrome[start][end]) {

                cuts[end] =
                    min(cuts[end],
                        cuts[start - 1] + 1);
            }
        }
    }

    cout << cuts[n - 1] << endl;

    return 0;
}