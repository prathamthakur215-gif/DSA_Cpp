/*
Problem: Rat in a Maze

Given an N x N binary maze, find all paths from
the top-left corner to the bottom-right corner.

1 means open.
0 means blocked.

Allowed moves:
D = Down
L = Left
R = Right
U = Up

Example:
Input:
4
1 0 0 0
1 1 0 1
1 1 0 0
0 1 1 1

Output:
DDRDRR
DRDDRR

Time Complexity: O(4^(N*N))
Space Complexity: O(N^2)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

void solve(int row,
           int col,
           const vector<vector<int>>& maze,
           vector<vector<int>>& visited,
           string path) {

    int n = maze.size();

    if (row == n - 1 && col == n - 1) {
        cout << path << endl;
        return;
    }

    static int dr[] = {1, 0, 0, -1};
    static int dc[] = {0, -1, 1, 0};
    static char direction[] = {'D', 'L', 'R', 'U'};

    visited[row][col] = 1;

    for (int i = 0; i < 4; i++) {
        int nr = row + dr[i];
        int nc = col + dc[i];

        if (nr >= 0 && nr < n &&
            nc >= 0 && nc < n &&
            maze[nr][nc] == 1 &&
            !visited[nr][nc]) {

            solve(nr, nc,
                  maze,
                  visited,
                  path + direction[i]);
        }
    }

    visited[row][col] = 0;
}

int main() {
    int n;
    cin >> n;

    vector<vector<int>> maze(n, vector<int>(n));

    for (auto& row : maze)
        for (int &x : row)
            cin >> x;

    if (maze[0][0] == 0 ||
        maze[n - 1][n - 1] == 0)
        return 0;

    vector<vector<int>> visited(
        n, vector<int>(n, 0)
    );

    solve(0, 0, maze, visited, "");

    return 0;
}