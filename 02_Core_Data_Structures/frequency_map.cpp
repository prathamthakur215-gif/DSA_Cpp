/*
Problem: Frequency of Array Elements

Given an array, print each distinct element
and its frequency.

Example:
Input:
6
1 2 2 3 1 1

Output:
1 3
2 2
3 1

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    unordered_map<int, int> frequency;

    for (int &x : arr) {
        cin >> x;
        frequency[x]++;
    }

    unordered_map<int, bool> printed;

    for (int x : arr) {
        if (!printed[x]) {
            cout << x << " " << frequency[x] << endl;
            printed[x] = true;
        }
    }

    return 0;
}