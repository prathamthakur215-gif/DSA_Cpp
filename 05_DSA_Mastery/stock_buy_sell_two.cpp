/*
Problem: Best Time to Buy and Sell Stock III

You may complete at most two transactions.

Find the maximum possible profit.

Example:
Input:
8
3 3 5 0 0 3 1 4

Output:
6

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long buy1 = LLONG_MIN / 4;
    long long sell1 = 0;

    long long buy2 = LLONG_MIN / 4;
    long long sell2 = 0;

    for (int i = 0; i < n; i++) {

        long long price;
        cin >> price;

        buy1 =
            max(buy1, -price);

        sell1 =
            max(sell1,
                buy1 + price);

        buy2 =
            max(buy2,
                sell1 - price);

        sell2 =
            max(sell2,
                buy2 + price);
    }

    cout << sell2 << endl;

    return 0;
}