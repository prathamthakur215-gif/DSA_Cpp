/*
Problem: Transpose of a Matrix

Given a matrix with R rows and C columns,
print its transpose.

The rows of the original matrix become columns
of the transposed matrix.

Example:
Input:
2 3
1 2 3
4 5 6

Output:
1 4
2 5
3 6

Time Complexity: O(R * C)
Space Complexity: O(1) excluding input storage
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int rows, cols;
    cin >> rows >> cols;

    vector<vector<int>> matrix(rows, vector<int>(cols));

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            cin >> matrix[i][j];

    for (int j = 0; j < cols; j++) {
        for (int i = 0; i < rows; i++)
            cout << matrix[i][j] << " ";

        cout << endl;
    }

    return 0;
}