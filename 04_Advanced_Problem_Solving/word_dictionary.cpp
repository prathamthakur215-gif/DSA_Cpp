/*
Problem: Word Dictionary

Implement:
add word
search word

During search, '.' can match any single letter.

Time Complexity:
Insert: O(L)
Search: O(26^L) worst case
*/

#include <iostream>
#include <string>
using namespace std;

struct Node {
    Node* children[26];
    bool isEnd;

    Node() {
        isEnd = false;

        for (int i = 0; i < 26; i++)
            children[i] = NULL;
    }
};

bool searchPattern(Node* node,
                   const string& word,
                   int index) {

    if (index == word.length())
        return node->isEnd;

    char ch = word[index];

    if (ch == '.') {

        for (int i = 0; i < 26; i++) {

            if (node->children[i] != NULL &&
                searchPattern(
                    node->children[i],
                    word,
                    index + 1)) {

                return true;
            }
        }

        return false;
    }

    int childIndex = ch - 'a';

    if (node->children[childIndex] == NULL)
        return false;

    return searchPattern(
        node->children[childIndex],
        word,
        index + 1
    );
}

int main() {
    Node* root = new Node();

    int q;
    cin >> q;

    while (q--) {

        string operation;
        string word;

        cin >> operation >> word;

        if (operation == "add") {

            Node* current = root;

            for (int i = 0;
                 i < word.length();
                 i++) {

                int index = word[i] - 'a';

                if (current->children[index] == NULL)
                    current->children[index] =
                        new Node();

                current =
                    current->children[index];
            }

            current->isEnd = true;
        }
        else if (operation == "search") {

            cout << (searchPattern(
                         root, word, 0)
                     ? "true" : "false")
                 << endl;
        }
    }

    return 0;
}