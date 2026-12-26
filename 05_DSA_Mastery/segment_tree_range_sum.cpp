/*
Problem: Segment Tree - Range Sum

Build a Segment Tree supporting:

update index value
sum left right

Both operations should run in O(log N).

Time Complexity:
Build: O(N)
Query: O(log N)
Update: O(log N)

Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

void build(
    const vector<long long>& arr,
    vector<long long>& tree,
    int node,
    int left,
    int right) {

    if (left == right) {
        tree[node] = arr[left];
        return;
    }

    int mid =
        left + (right - left) / 2;

    build(
        arr,
        tree,
        node * 2,
        left,
        mid
    );

    build(
        arr,
        tree,
        node * 2 + 1,
        mid + 1,
        right
    );

    tree[node] =
        tree[node * 2] +
        tree[node * 2 + 1];
}

long long query(
    const vector<long long>& tree,
    int node,
    int left,
    int right,
    int queryLeft,
    int queryRight) {

    if (queryRight < left ||
        right < queryLeft)
        return 0;

    if (queryLeft <= left &&
        right <= queryRight)
        return tree[node];

    int mid =
        left + (right - left) / 2;

    return query(
               tree,
               node * 2,
               left,
               mid,
               queryLeft,
               queryRight
           )
           +
           query(
               tree,
               node * 2 + 1,
               mid + 1,
               right,
               queryLeft,
               queryRight
           );
}

void update(
    vector<long long>& tree,
    int node,
    int left,
    int right,
    int index,
    long long value) {

    if (left == right) {
        tree[node] = value;
        return;
    }

    int mid =
        left + (right - left) / 2;

    if (index <= mid)
        update(
            tree,
            node * 2,
            left,
            mid,
            index,
            value
        );
    else
        update(
            tree,
            node * 2 + 1,
            mid + 1,
            right,
            index,
            value
        );

    tree[node] =
        tree[node * 2] +
        tree[node * 2 + 1];
}

int main() {
    int n;
    cin >> n;

    if (n <= 0)
        return 0;

    vector<long long> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    vector<long long> tree(4 * n, 0);

    build(arr, tree, 1, 0, n - 1);

    int q;
    cin >> q;

    while (q--) {

        string operation;
        cin >> operation;

        if (operation == "sum") {

            int left, right;
            cin >> left >> right;

            cout << query(
                        tree,
                        1,
                        0,
                        n - 1,
                        left,
                        right
                    )
                 << endl;
        }
        else if (operation == "update") {

            int index;
            long long value;

            cin >> index >> value;

            update(
                tree,
                1,
                0,
                n - 1,
                index,
                value
            );
        }
    }

    return 0;
}