/*
Problem: Count Distinct Substrings

Count the number of distinct non-empty
substrings of a lowercase string using a Trie.

Example:
Input:
abab

Output:
7

Time Complexity: O(N^2)
Space Complexity: O(N^2)
*/

#include <iostream>
#include <string>
using namespace std;

struct Node {
    Node* children[26];

    Node() {
        for (int i = 0; i < 26; i++)
            children[i] = NULL;
    }
};

int main() {
    string str;
    cin >> str;

    Node* root = new Node();

    long long count = 0;

    for (int i = 0; i < str.length(); i++) {

        Node* current = root;

        for (int j = i;
             j < str.length();
             j++) {

            int index = str[j] - 'a';

            if (current->children[index] == NULL) {

                current->children[index] =
                    new Node();

                count++;
            }

            current =
                current->children[index];
        }
    }

    cout << count << endl;

    return 0;
}