/*
Problem: Longest Consecutive Sequence

Given an unsorted array, find the length of the
longest sequence of consecutive integers.

Example:
Input:
6
100 4 200 1 3 2

Output:
4

Explanation:
1, 2, 3, 4

Average Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_set<int> numbers;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        numbers.insert(x);
    }

    int longest = 0;

    for (int x : numbers) {
        if (!numbers.count(x - 1)) {
            int current = x;
            int length = 1;

            while (numbers.count(current + 1)) {
                current++;
                length++;
            }

            longest = max(longest, length);
        }
    }

    cout << longest << endl;

    return 0;
}