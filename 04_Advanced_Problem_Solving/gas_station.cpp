/*
Problem: Gas Station

Find the starting gas station from which
a complete circular journey is possible.

Print -1 if impossible.

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> gas(n);
    vector<int> cost(n);

    for (int i = 0; i < n; i++)
        cin >> gas[i];

    for (int i = 0; i < n; i++)
        cin >> cost[i];

    long long totalGas = 0;
    long long currentGas = 0;

    int start = 0;

    for (int i = 0; i < n; i++) {

        long long difference =
            (long long)gas[i] - cost[i];

        totalGas += difference;
        currentGas += difference;

        if (currentGas < 0) {
            start = i + 1;
            currentGas = 0;
        }
    }

    if (totalGas < 0)
        cout << -1 << endl;
    else
        cout << start << endl;

    return 0;
}