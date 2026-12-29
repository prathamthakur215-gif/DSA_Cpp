/*
Problem: Word Search II

Given a character board and a list of words,
find all dictionary words that exist in the board.

Use a Trie and backtracking.

Time Complexity: Depends on board and dictionary
Space Complexity: O(total dictionary characters)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct TrieNode {
    TrieNode* children[26];
    string word;

    TrieNode() {
        word = "";

        for (int i = 0; i < 26; i++)
            children[i] = NULL;
    }
};

void dfs(
    vector<vector<char> >& board,
    int row,
    int col,
    TrieNode* node,
    vector<string>& answer) {

    int rows = board.size();
    int cols = board[0].size();

    if (row < 0 ||
        col < 0 ||
        row >= rows ||
        col >= cols ||
        board[row][col] == '#')
        return;

    char ch = board[row][col];

    TrieNode* next =
        node->children[ch - 'a'];

    if (next == NULL)
        return;

    if (next->word != "") {
        answer.push_back(next->word);
        next->word = "";
    }

    board[row][col] = '#';

    dfs(board, row + 1, col, next, answer);
    dfs(board, row - 1, col, next, answer);
    dfs(board, row, col + 1, next, answer);
    dfs(board, row, col - 1, next, answer);

    board[row][col] = ch;
}

int main() {
    int rows, cols;
    cin >> rows >> cols;

    vector<vector<char> > board(
        rows,
        vector<char>(cols)
    );

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> board[i][j];

    int n;
    cin >> n;

    TrieNode* root = new TrieNode();

    for (int i = 0; i < n; i++) {

        string word;
        cin >> word;

        TrieNode* current = root;

        for (int j = 0;
             j < word.length();
             j++) {

            int index =
                word[j] - 'a';

            if (current->children[index] == NULL)
                current->children[index] =
                    new TrieNode();

            current =
                current->children[index];
        }

        current->word = word;
    }

    vector<string> answer;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            dfs(
                board,
                i,
                j,
                root,
                answer
            );

    for (int i = 0;
         i < answer.size();
         i++) {

        cout << answer[i] << endl;
    }

    return 0;
}