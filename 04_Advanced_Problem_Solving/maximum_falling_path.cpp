/*
Problem: Maximum Falling Path Sum

Start at any cell in the first row.

Allowed moves:
Down-left
Down
Down-right

Find the maximum path sum.

Time Complexity: O(R * C)
Space Complexity: O(C)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int rows, cols;
    cin >> rows >> cols;

    if (rows <= 0 || cols <= 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<long long> previous(cols);

    for (int j = 0; j < cols; j++)
        cin >> previous[j];

    for (int i = 1; i < rows; i++) {

        vector<long long> current(cols);

        for (int j = 0; j < cols; j++) {

            long long value;
            cin >> value;

            long long best = previous[j];

            if (j > 0)
                best =
                    max(best,
                        previous[j - 1]);

            if (j + 1 < cols)
                best =
                    max(best,
                        previous[j + 1]);

            current[j] =
                value + best;
        }

        previous = current;
    }

    cout << *max_element(
                previous.begin(),
                previous.end())
         << endl;

    return 0;
}