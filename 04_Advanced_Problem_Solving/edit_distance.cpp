/*
Problem: Edit Distance

Find the minimum operations needed to
convert one string into another.

Operations:
Insert
Delete
Replace

Time Complexity: O(N * M)
Space Complexity: O(M)
*/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int minimumThree(int a, int b, int c) {
    return min(a, min(b, c));
}

int main() {
    string first, second;
    cin >> first >> second;

    int n = first.length();
    int m = second.length();

    vector<int> previous(m + 1);

    for (int j = 0; j <= m; j++)
        previous[j] = j;

    for (int i = 1; i <= n; i++) {

        vector<int> current(m + 1);

        current[0] = i;

        for (int j = 1; j <= m; j++) {

            if (first[i - 1] ==
                second[j - 1]) {

                current[j] =
                    previous[j - 1];
            }
            else {
                current[j] =
                    1 + minimumThree(
                            previous[j],
                            current[j - 1],
                            previous[j - 1]
                        );
            }
        }

        previous = current;
    }

    cout << previous[m] << endl;

    return 0;
}