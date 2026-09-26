/*
Problem: Allocate Minimum Number of Pages

N books are arranged in order.
Allocate them among M students so every student
receives contiguous books.

Minimize the maximum pages assigned to any student.

Example:
Input:
4
12 34 67 90
2

Output:
113

Time Complexity: O(N log(sum))
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

bool possible(const vector<int>& books,
              int students,
              long long limit) {

    int used = 1;
    long long pages = 0;

    for (int book : books) {
        if (pages + book > limit) {
            used++;
            pages = book;

            if (used > students)
                return false;
        } else {
            pages += book;
        }
    }

    return true;
}

int main() {
    int n;
    cin >> n;

    vector<int> books(n);

    for (int &x : books)
        cin >> x;

    int students;
    cin >> students;

    if (students > n) {
        cout << -1 << endl;
        return 0;
    }

    long long left =
        *max_element(books.begin(), books.end());

    long long right =
        accumulate(books.begin(), books.end(), 0LL);

    while (left < right) {
        long long mid = left + (right - left) / 2;

        if (possible(books, students, mid))
            right = mid;
        else
            left = mid + 1;
    }

    cout << left << endl;

    return 0;
}