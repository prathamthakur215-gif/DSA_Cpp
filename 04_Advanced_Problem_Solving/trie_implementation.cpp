/*
Problem: Implement Trie

Operations:
insert word
search word
prefix word

Time Complexity: O(L) per operation
Space Complexity: O(total characters)
*/

#include <iostream>
#include <string>
using namespace std;

struct TrieNode {
    TrieNode* children[26];
    bool isEnd;

    TrieNode() {
        isEnd = false;

        for (int i = 0; i < 26; i++)
            children[i] = NULL;
    }
};

class Trie {
private:
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }

    void insertWord(const string& word) {
        TrieNode* current = root;

        for (int i = 0; i < word.length(); i++) {
            int index = word[i] - 'a';

            if (current->children[index] == NULL)
                current->children[index] =
                    new TrieNode();

            current = current->children[index];
        }

        current->isEnd = true;
    }

    bool searchWord(const string& word) {
        TrieNode* current = root;

        for (int i = 0; i < word.length(); i++) {
            int index = word[i] - 'a';

            if (current->children[index] == NULL)
                return false;

            current = current->children[index];
        }

        return current->isEnd;
    }

    bool startsWith(const string& prefix) {
        TrieNode* current = root;

        for (int i = 0; i < prefix.length(); i++) {
            int index = prefix[i] - 'a';

            if (current->children[index] == NULL)
                return false;

            current = current->children[index];
        }

        return true;
    }
};

int main() {
    int q;
    cin >> q;

    Trie trie;

    while (q--) {
        string operation;
        string word;

        cin >> operation >> word;

        if (operation == "insert")
            trie.insertWord(word);

        else if (operation == "search")
            cout << (trie.searchWord(word)
                     ? "true" : "false")
                 << endl;

        else if (operation == "prefix")
            cout << (trie.startsWith(word)
                     ? "true" : "false")
                 << endl;
    }

    return 0;
}