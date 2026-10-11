/*
Problem: Floyd-Warshall Algorithm

Given a weighted graph, find the shortest
distances between every pair of vertices.

Use -1 when there is no direct edge.

Time Complexity: O(V^3)
Space Complexity: O(V^2)
*/

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;

    const long long INF = 1e15;

    vector<vector<long long>> dist(
        n, vector<long long>(n)
    );

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            long long x;
            cin >> x;

            if (i == j)
                dist[i][j] = 0;
            else if (x == -1)
                dist[i][j] = INF;
            else
                dist[i][j] = x;
        }
    }

    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (dist[i][k] != INF &&
                    dist[k][j] != INF)
                    dist[i][j] =
                        min(dist[i][j],
                            dist[i][k] + dist[k][j]);

    for (auto row : dist) {
        for (long long value : row) {
            if (value == INF)
                cout << -1 << " ";
            else
                cout << value << " ";
        }
        cout << endl;
    }

    return 0;
}