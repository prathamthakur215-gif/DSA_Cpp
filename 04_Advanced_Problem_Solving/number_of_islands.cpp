/*
Problem: Number of Islands

Given a grid containing 1 (land) and 0 (water),
count the number of islands.

Land cells connected horizontally or vertically
belong to the same island.

Example:
Input:
4 5
1 1 0 0 0
1 1 0 0 0
0 0 1 0 0
0 0 0 1 1

Output:
3

Time Complexity: O(R * C)
Space Complexity: O(R * C)
*/

#include <iostream>
#include <vector>
using namespace std;

void dfs(vector<vector<int>>& grid, int r, int c) {
    int rows = grid.size();
    int cols = grid[0].size();

    if (r < 0 || c < 0 ||
        r >= rows || c >= cols ||
        grid[r][c] == 0)
        return;

    grid[r][c] = 0;

    dfs(grid, r + 1, c);
    dfs(grid, r - 1, c);
    dfs(grid, r, c + 1);
    dfs(grid, r, c - 1);
}

int main() {
    int rows, cols;
    cin >> rows >> cols;

    vector<vector<int>> grid(
        rows, vector<int>(cols)
    );

    for (auto &row : grid)
        for (int &x : row)
            cin >> x;

    int islands = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (grid[i][j] == 1) {
                islands++;
                dfs(grid, i, j);
            }
        }
    }

    cout << islands << endl;

    return 0;
}