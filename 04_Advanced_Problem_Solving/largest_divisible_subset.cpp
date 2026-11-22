/*
Problem: Largest Divisible Subset

Find the largest subset such that for every
pair A and B:

A divides B or B divides A.

Time Complexity: O(N^2)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << endl;
        return 0;
    }

    vector<int> nums(n);

    for (int i = 0; i < n; i++)
        cin >> nums[i];

    sort(nums.begin(), nums.end());

    vector<int> dp(n, 1);
    vector<int> parent(n);

    int bestIndex = 0;

    for (int i = 0; i < n; i++) {

        parent[i] = i;

        for (int j = 0; j < i; j++) {

            if (nums[j] != 0 &&
                nums[i] % nums[j] == 0 &&
                dp[j] + 1 > dp[i]) {

                dp[i] = dp[j] + 1;
                parent[i] = j;
            }
        }

        if (dp[i] > dp[bestIndex])
            bestIndex = i;
    }

    vector<int> answer;

    while (parent[bestIndex] != bestIndex) {

        answer.push_back(
            nums[bestIndex]
        );

        bestIndex =
            parent[bestIndex];
    }

    answer.push_back(nums[bestIndex]);

    reverse(answer.begin(),
            answer.end());

    for (int i = 0;
         i < answer.size();
         i++) {

        cout << answer[i] << " ";
    }

    cout << endl;

    return 0;
}