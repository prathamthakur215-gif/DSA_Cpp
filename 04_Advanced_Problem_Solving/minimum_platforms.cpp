/*
Problem: Minimum Platforms

Find the minimum number of railway platforms
needed so no train waits.

Time Complexity: O(N log N)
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

    vector<int> arrival(n);
    vector<int> departure(n);

    for (int i = 0; i < n; i++)
        cin >> arrival[i];

    for (int i = 0; i < n; i++)
        cin >> departure[i];

    sort(arrival.begin(), arrival.end());
    sort(departure.begin(), departure.end());

    int i = 0;
    int j = 0;

    int currentPlatforms = 0;
    int answer = 0;

    while (i < n && j < n) {

        if (arrival[i] <= departure[j]) {
            currentPlatforms++;
            answer = max(answer, currentPlatforms);
            i++;
        }
        else {
            currentPlatforms--;
            j++;
        }
    }

    cout << answer << endl;

    return 0;
}