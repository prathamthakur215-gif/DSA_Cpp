/*
Problem: Longest Repeating Character Replacement

Given an uppercase string and integer K, you may
replace at most K characters.

Find the length of the longest substring that can
be changed so all its characters are identical.

Example:
Input:
AABABBA
1

Output:
4

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    string str;
    int k;

    cin >> str >> k;

    vector<int> frequency(26, 0);

    int left = 0;
    int maximumFrequency = 0;
    int answer = 0;

    for (int right = 0; right < str.length(); right++) {
        maximumFrequency =
            max(maximumFrequency,
                ++frequency[str[right] - 'A']);

        while ((right - left + 1) - maximumFrequency > k) {
            frequency[str[left] - 'A']--;
            left++;
        }

        answer = max(answer, right - left + 1);
    }

    cout << answer << endl;

    return 0;
}