/*
Problem: Candy Distribution

Every child receives at least one candy.
A child with a higher rating than an adjacent
child must receive more candies.

Find the minimum candies required.

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<int> rating(n);
    vector<int> candy(n, 1);

    for (int i = 0; i < n; i++)
        cin >> rating[i];

    for (int i = 1; i < n; i++) {
        if (rating[i] > rating[i - 1])
            candy[i] = candy[i - 1] + 1;
    }

    for (int i = n - 2; i >= 0; i--) {
        if (rating[i] > rating[i + 1])
            candy[i] =
                max(candy[i],
                    candy[i + 1] + 1);
    }

    long long total = 0;

    for (int i = 0; i < n; i++)
        total += candy[i];

    cout << total << endl;

    return 0;
}