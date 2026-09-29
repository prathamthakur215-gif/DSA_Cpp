/*
Problem: N-Queens

Place N queens on an N x N chessboard so that
no two queens attack each other.

Print all valid board configurations.

Example:
Input:
4

One Solution:
.Q..
...Q
Q...
..Q.

Time Complexity: O(N!)
Space Complexity: O(N^2)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

void solve(int row,
           vector<string>& board,
           vector<int>& columns,
           vector<int>& diagonal1,
           vector<int>& diagonal2) {

    int n = board.size();

    if (row == n) {
        for (const string& line : board)
            cout << line << endl;

        cout << endl;
        return;
    }

    for (int col = 0; col < n; col++) {
        if (columns[col] ||
            diagonal1[row + col] ||
            diagonal2[row - col + n - 1])
            continue;

        board[row][col] = 'Q';

        columns[col] = 1;
        diagonal1[row + col] = 1;
        diagonal2[row - col + n - 1] = 1;

        solve(row + 1,
              board,
              columns,
              diagonal1,
              diagonal2);

        board[row][col] = '.';

        columns[col] = 0;
        diagonal1[row + col] = 0;
        diagonal2[row - col + n - 1] = 0;
    }
}

int main() {
    int n;
    cin >> n;

    vector<string> board(n, string(n, '.'));

    vector<int> columns(n, 0);
    vector<int> diagonal1(2 * n - 1, 0);
    vector<int> diagonal2(2 * n - 1, 0);

    solve(0, board, columns, diagonal1, diagonal2);

    return 0;
}