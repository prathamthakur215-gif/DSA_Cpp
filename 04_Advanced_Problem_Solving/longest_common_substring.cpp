/*
Problem: Longest Common Substring

Find the length of the longest contiguous
substring common to two strings.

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

    int answer = 0;

    for (int i = 1; i <= n; i++) {

        vector<int> current(m + 1, 0);

        for (int j = 1; j <= m; j++) {

            if (first[i - 1] ==
                second[j - 1]) {

                current[j] =
                    previous[j - 1] + 1;

                answer =
                    max(answer, current[j]);
            }
        }

        previous = current;
    }

    cout << answer << endl;

    return 0;
}