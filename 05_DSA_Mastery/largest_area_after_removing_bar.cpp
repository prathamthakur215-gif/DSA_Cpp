/*
Problem: Largest Square Area After Removing Bars

A rectangular grid has removable horizontal
and vertical bars.

After removing bars, find the largest possible
square area created by consecutive removed bars.

Input:
hCount vCount
horizontal bar numbers
vertical bar numbers

Example:
Input:
3 3
2 3 4
2 3 4

Output:
16

Time Complexity: O(H log H + V log V)
Space Complexity: O(1) excluding input
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int longestConsecutive(vector<int>& bars) {

    if (bars.empty())
        return 1;

    sort(bars.begin(), bars.end());

    int current = 1;
    int best = 1;

    for (int i = 1; i < bars.size(); i++) {

        if (bars[i] == bars[i - 1] + 1)
            current++;
        else if (bars[i] != bars[i - 1])
            current = 1;

        best = max(best, current);
    }

    return best + 1;
}

int main() {
    int hCount, vCount;

    cin >> hCount >> vCount;

    vector<int> horizontal(hCount);
    vector<int> vertical(vCount);

    for (int i = 0; i < hCount; i++)
        cin >> horizontal[i];

    for (int i = 0; i < vCount; i++)
        cin >> vertical[i];

    int height =
        longestConsecutive(horizontal);

    int width =
        longestConsecutive(vertical);

    long long side =
        min(height, width);

    cout << side * side << endl;

    return 0;
}