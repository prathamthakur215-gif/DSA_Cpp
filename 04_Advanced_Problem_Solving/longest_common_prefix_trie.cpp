/*
Problem: Longest Common Prefix Using Trie

Find the longest common prefix shared
by all given lowercase strings.

Time Complexity: O(total characters)
Space Complexity: O(total characters)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Node {
    Node* children[26];
    int childCount;
    bool isEnd;

    Node() {
        childCount = 0;
        isEnd = false;

        for (int i = 0; i < 26; i++)
            children[i] = NULL;
    }
};

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << "" << endl;
        return 0;
    }

    vector<string> words(n);
    Node* root = new Node();

    for (int i = 0; i < n; i++) {

        cin >> words[i];

        Node* current = root;

        for (int j = 0;
             j < words[i].length();
             j++) {

            int index = words[i][j] - 'a';

            if (current->children[index] == NULL) {
                current->children[index] =
                    new Node();

                current->childCount++;
            }

            current =
                current->children[index];
        }

        current->isEnd = true;
    }

    string answer;
    Node* current = root;

    for (int i = 0;
         i < words[0].length();
         i++) {

        if (current->childCount != 1 ||
            current->isEnd)
            break;

        int index = words[0][i] - 'a';

        if (current->children[index] == NULL)
            break;

        answer += words[0][i];

        current =
            current->children[index];
    }

    cout << answer << endl;

    return 0;
}