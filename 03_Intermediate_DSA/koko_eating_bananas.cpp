/*
Problem: Koko Eating Bananas

Koko has piles of bananas and H hours.
She eats K bananas per hour from one pile.

Find the minimum integer K that allows her
to finish all piles within H hours.

Example:
Input:
4
3 6 7 11
8

Output:
4

Time Complexity: O(N log M)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool possible(const vector<int>& piles,
              int speed,
              long long hours) {

    long long required = 0;

    for (int pile : piles) {
        required += (pile + speed - 1LL) / speed;

        if (required > hours)
            return false;
    }

    return true;
}

int main() {
    int n;
    cin >> n;

    vector<int> piles(n);

    for (int &x : piles)
        cin >> x;

    long long h;
    cin >> h;

    int left = 1;
    int right = *max_element(piles.begin(), piles.end());

    while (left < right) {
        int mid = left + (right - left) / 2;

        if (possible(piles, mid, h))
            right = mid;
        else
            left = mid + 1;
    }

    cout << left << endl;

    return 0;
}