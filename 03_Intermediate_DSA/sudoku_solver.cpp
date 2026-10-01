/*
Problem: Sudoku Solver

Given a 9x9 Sudoku board, fill all empty cells
so that the completed board is valid.

Use 0 to represent an empty cell.

Rules:
- Each row contains digits 1-9 once.
- Each column contains digits 1-9 once.
- Each 3x3 box contains digits 1-9 once.

Time Complexity: Exponential
Space Complexity: O(81) recursion depth
*/

#include <iostream>
#include <vector>
using namespace std;

bool valid(const vector<vector<int>>& board,
           int row,
           int col,
           int value) {

    for (int i = 0; i < 9; i++) {
        if (board[row][i] == value)
            return false;

        if (board[i][col] == value)
            return false;

        int boxRow = 3 * (row / 3) + i / 3;
        int boxCol = 3 * (col / 3) + i % 3;

        if (board[boxRow][boxCol] == value)
            return false;
    }

    return true;
}

bool solve(vector<vector<int>>& board) {
    for (int row = 0; row < 9; row++) {
        for (int col = 0; col < 9; col++) {

            if (board[row][col] != 0)
                continue;

            for (int value = 1; value <= 9; value++) {
                if (valid(board, row, col, value)) {

                    board[row][col] = value;

                    if (solve(board))
                        return true;

                    board[row][col] = 0;
                }
            }

            return false;
        }
    }

    return true;
}

int main() {
    vector<vector<int>> board(
        9, vector<int>(9)
    );

    for (auto& row : board)
        for (int &x : row)
            cin >> x;

    if (solve(board)) {
        for (auto row : board) {
            for (int x : row)
                cout << x << " ";

            cout << endl;
        }
    }

    return 0;
}