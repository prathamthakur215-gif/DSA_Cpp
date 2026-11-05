/*
Problem: Frog Jump

A frog may jump one or two positions.
Jump cost is the absolute height difference.

Find the minimum total cost to reach the end.

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << 0 << endl;
        return 0;
    }

    vector<int> height(n);

    for (int i = 0; i < n; i++)
        cin >> height[i];

    long long previous = 0;
    long long previousTwo = 0;

    for (int i = 1; i < n; i++) {

        long long oneStep =
            previous +
            abs(height[i] - height[i - 1]);

        long long twoSteps =
            1000000000000000000LL;

        if (i > 1) {
            twoSteps =
                previousTwo +
                abs(height[i] - height[i - 2]);
        }

        long long current =
            min(oneStep, twoSteps);

        previousTwo = previous;
        previous = current;
    }

    cout << previous << endl;

    return 0;
}