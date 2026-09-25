/*
Problem: Capacity to Ship Packages Within D Days

Given package weights in order and D days,
find the minimum ship capacity required to
deliver all packages within D days.

Example:
Input:
5
1 2 3 4 5
3

Output:
6

Time Complexity: O(N log S)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

bool canShip(const vector<int>& weights,
             int capacity,
             int days) {

    int usedDays = 1;
    int current = 0;

    for (int weight : weights) {
        if (current + weight > capacity) {
            usedDays++;
            current = 0;
        }

        current += weight;
    }

    return usedDays <= days;
}

int main() {
    int n;
    cin >> n;

    vector<int> weights(n);

    for (int &x : weights)
        cin >> x;

    int days;
    cin >> days;

    int left = *max_element(weights.begin(), weights.end());
    int right = accumulate(weights.begin(), weights.end(), 0);

    while (left < right) {
        int mid = left + (right - left) / 2;

        if (canShip(weights, mid, days))
            right = mid;
        else
            left = mid + 1;
    }

    cout << left << endl;

    return 0;
}