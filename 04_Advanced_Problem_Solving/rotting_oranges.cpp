/*
Problem: Rotting Oranges

You are given a grid where:

0 = Empty cell
1 = Fresh orange
2 = Rotten orange

Every minute, a rotten orange makes its adjacent
fresh oranges rotten.

Adjacent means:
- Up
- Down
- Left
- Right

Find the minimum number of minutes required to
make all fresh oranges rotten.

If it is impossible to rot every fresh orange,
print -1.

Example:
Input:
3 3
2 1 1
1 1 0
0 1 1

Output:
4

Time Complexity: O(R * C)
Space Complexity: O(R * C)
*/

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {

    int rows, cols;
    cin >> rows >> cols;

    vector<vector<int> > grid(
        rows,
        vector<int>(cols)
    );

    queue<pair<int, int> > q;

    int freshOranges = 0;

    // Read grid
    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++) {

            cin >> grid[i][j];

            if (grid[i][j] == 2) {
                q.push(make_pair(i, j));
            }

            else if (grid[i][j] == 1) {
                freshOranges++;
            }
        }
    }

    // No fresh oranges
    if (freshOranges == 0) {
        cout << 0 << endl;
        return 0;
    }

    int minutes = 0;

    int rowDirection[4] = {-1, 1, 0, 0};
    int colDirection[4] = {0, 0, -1, 1};

    while (!q.empty()) {

        int levelSize = q.size();

        bool rottenThisMinute = false;

        for (int i = 0; i < levelSize; i++) {

            pair<int, int> current = q.front();
            q.pop();

            int row = current.first;
            int col = current.second;

            for (int direction = 0;
                 direction < 4;
                 direction++) {

                int newRow =
                    row + rowDirection[direction];

                int newCol =
                    col + colDirection[direction];

                // Check boundaries
                if (newRow < 0 ||
                    newRow >= rows ||
                    newCol < 0 ||
                    newCol >= cols) {

                    continue;
                }

                // Only fresh oranges can rot
                if (grid[newRow][newCol] != 1) {
                    continue;
                }

                grid[newRow][newCol] = 2;

                freshOranges--;

                q.push(
                    make_pair(newRow, newCol)
                );

                rottenThisMinute = true;
            }
        }

        if (rottenThisMinute) {
            minutes++;
        }
    }

    if (freshOranges > 0) {
        cout << -1 << endl;
    }
    else {
        cout << minutes << endl;
    }

    return 0;
}