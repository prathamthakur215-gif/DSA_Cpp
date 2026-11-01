/*
Problem: Maximum XOR of Two Numbers

Find the maximum XOR value obtainable
from any pair in the array.

Example:
Input:
6
3 10 5 25 2 8

Output:
28

Time Complexity: O(32 * N)
Space Complexity: O(32 * N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Node {
    Node* child[2];

    Node() {
        child[0] = NULL;
        child[1] = NULL;
    }
};

int main() {
    int n;
    cin >> n;

    if (n < 2) {
        cout << 0 << endl;
        return 0;
    }

    vector<unsigned int> nums(n);
    Node* root = new Node();

    for (int i = 0; i < n; i++) {

        cin >> nums[i];

        Node* current = root;

        for (int bit = 31; bit >= 0; bit--) {

            int value =
                (nums[i] >> bit) & 1U;

            if (current->child[value] == NULL)
                current->child[value] =
                    new Node();

            current =
                current->child[value];
        }
    }

    unsigned int answer = 0;

    for (int i = 0; i < n; i++) {

        Node* current = root;
        unsigned int result = 0;

        for (int bit = 31; bit >= 0; bit--) {

            int value =
                (nums[i] >> bit) & 1U;

            int opposite = 1 - value;

            if (current->child[opposite] != NULL) {

                result |= (1U << bit);

                current =
                    current->child[opposite];
            }
            else {
                current =
                    current->child[value];
            }
        }

        answer = max(answer, result);
    }

    cout << answer << endl;

    return 0;
}