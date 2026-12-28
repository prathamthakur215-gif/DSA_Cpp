/*
Problem: Word Search

Given a character grid and a word, determine
whether the word exists in the grid.

Letters must be connected horizontally or vertically.
The same cell cannot be used twice.

Time Complexity: O(R * C * 4^L)
Space Complexity: O(L)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool searchWord(
    vector<vector<char> >& board,
    const string& word,
    int row,
    int col,
    int index) {

    if (index == word.length())
        return true;

    int rows = board.size();
    int cols = board[0].size();

    if (row < 0 ||
        col < 0 ||
        row >= rows ||
        col >= cols ||
        board[row][col] != word[index])
        return false;

    char original =
        board[row][col];

    board[row][col] = '#';

    bool found =
        searchWord(
            board,
            word,
            row + 1,
            col,
            index + 1
        )
        ||
        searchWord(
            board,
            word,
            row - 1,
            col,
            index + 1
        )
        ||
        searchWord(
            board,
            word,
            row,
            col + 1,
            index + 1
        )
        ||
        searchWord(
            board,
            word,
            row,
            col - 1,
            index + 1
        );

    board[row][col] = original;

    return found;
}

int main() {
    int rows, cols;
    cin >> rows >> cols;

    if (rows <= 0 || cols <= 0) {
        cout << "Not Found" << endl;
        return 0;
    }

    vector<vector<char> > board(
        rows,
        vector<char>(cols)
    );

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> board[i][j];

    string word;
    cin >> word;

    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {

            if (searchWord(
                    board,
                    word,
                    i,
                    j,
                    0)) {

                cout << "Found" << endl;
                return 0;
            }
        }
    }

    cout << "Not Found" << endl;

    return 0;
}