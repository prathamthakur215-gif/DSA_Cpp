/*
Problem: Word Ladder

Given a begin word, an end word, and a dictionary,
find the length of the shortest transformation sequence.

Rules:
- Only one character can be changed at a time.
- Every transformed word must exist in the dictionary.
- Each intermediate word must have the same length.

Example:
Input:
hit cog
6
hot dot dog lot log cog

Output:
5

Explanation:
hit -> hot -> dot -> dog -> cog

Time Complexity: O(N * L * 26)
Space Complexity: O(N)
*/

#include <iostream>
#include <string>
#include <queue>
#include <unordered_set>
#include <utility>

using namespace std;

int main() {

    string beginWord;
    string endWord;

    cin >> beginWord >> endWord;

    int n;
    cin >> n;

    unordered_set<string> dictionary;

    for (int i = 0; i < n; i++) {

        string word;
        cin >> word;

        dictionary.insert(word);
    }

    // End word must exist in dictionary
    if (dictionary.find(endWord) == dictionary.end()) {

        cout << 0 << endl;
        return 0;
    }

    queue<pair<string, int> > q;

    q.push(make_pair(beginWord, 1));

    // Prevent beginWord from being visited again
    dictionary.erase(beginWord);

    while (!q.empty()) {

        pair<string, int> current = q.front();
        q.pop();

        string word = current.first;
        int steps = current.second;

        if (word == endWord) {

            cout << steps << endl;
            return 0;
        }

        for (int i = 0; i < (int)word.length(); i++) {

            char originalCharacter = word[i];

            for (char ch = 'a'; ch <= 'z'; ch++) {

                if (ch == originalCharacter)
                    continue;

                word[i] = ch;

                if (dictionary.find(word) != dictionary.end()) {

                    q.push(
                        make_pair(word, steps + 1)
                    );

                    // Mark as visited
                    dictionary.erase(word);
                }
            }

            // Restore original character
            word[i] = originalCharacter;
        }
    }

    // No transformation sequence exists
    cout << 0 << endl;

    return 0;
}