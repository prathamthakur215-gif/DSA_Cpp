/*
Problem: Cheapest Flights Within K Stops

Given directed flights:
source destination price

Find the cheapest price from source to destination
using at most K stops.

Example:
Input:
4 5
0 1 100
1 2 100
2 0 100
1 3 600
2 3 200
0 3 1

Output:
700

Time Complexity: O(K * E)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

struct Flight {
    int from;
    int to;
    int price;
};

int main() {
    int n, edgeCount;
    cin >> n >> edgeCount;

    vector<Flight> flights(edgeCount);

    for (int i = 0; i < edgeCount; i++) {

        cin >> flights[i].from
            >> flights[i].to
            >> flights[i].price;
    }

    int source, destination, k;

    cin >> source >> destination >> k;

    const long long INF =
        LLONG_MAX / 4;

    vector<long long> distance(n, INF);

    distance[source] = 0;

    for (int step = 0;
         step <= k;
         step++) {

        vector<long long> next =
            distance;

        for (int i = 0;
             i < edgeCount;
             i++) {

            int from =
                flights[i].from;

            int to =
                flights[i].to;

            int price =
                flights[i].price;

            if (distance[from] != INF) {

                next[to] =
                    min(next[to],
                        distance[from] +
                        price);
            }
        }

        distance = next;
    }

    if (distance[destination] == INF)
        cout << -1 << endl;
    else
        cout << distance[destination]
             << endl;

    return 0;
}