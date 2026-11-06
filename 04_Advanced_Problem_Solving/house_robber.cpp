/*
Problem: House Robber

Find the maximum money that can be robbed
without robbing adjacent houses.

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long previous = 0;
    long long previousTwo = 0;

    for (int i = 0; i < n; i++) {

        long long money;
        cin >> money;

        long long take =
            money + previousTwo;

        long long skip =
            previous;

        long long current =
            max(take, skip);

        previousTwo = previous;
        previous = current;
    }

    cout << previous << endl;

    return 0;
}