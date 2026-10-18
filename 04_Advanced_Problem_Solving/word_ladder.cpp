/*
Problem: Word Ladder

Given beginWord, endWord and a dictionary,
find the length of the shortest transformation
sequence.

Only one character may change at a time and
every transformed word must exist in the dictionary.

Example:
Input:
hit cog
6
hot dot dog lot log cog

Output:
5

Sequence:
hit -> hot -> dot -> dog -> cog

Time Complexity: O(N * L * 26)
Space Complexity: O(N)
*/

#include <iostream>
#include <queue>
#include <unordered_set>
#include <string>
using namespace std;

int main() {
    string beginWord, endWord;
    cin >> beginWord >> endWord;

    int n;
    cin >> n;

    unordered_set<string> dictionary;

    while (n--) {
        string word;
        cin >> word;
        dictionary.insert(word);
    }

    if (!dictionary.count(endWord)) {
        cout << 0 << endl;
        return 0;
    }

    queue<pair<string,int>> q;

    q.push({beginWord, 1});
    dictionary.erase(beginWord);

    while (!q.empty()) {
        auto [word, steps] = q.front();
        q.pop();

        if (word == endWord) {
            cout << steps << endl;
            return 0;
        }

        for (int i = 0; i < word.size(); i++) {
            char original = word[i];

            for (char ch = 'a'; ch <= 'z'; ch++) {
                word[i] = ch;

                if (dictionary.count(word)) {
                    dictionary.erase(word);
                    q.push({word, steps + 1});
                }
            }

            word[i] = original;
        }
    }

    cout << 0 << endl;

    return 0;
}