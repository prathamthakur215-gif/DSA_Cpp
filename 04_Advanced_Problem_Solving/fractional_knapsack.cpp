/*
Problem: Fractional Knapsack

Given items with value and weight, maximize the
total value inside a knapsack.

Fractions of items are allowed.

Time Complexity: O(N log N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

struct Item {
    double value;
    double weight;
};

bool compareItems(const Item& a, const Item& b) {
    return (a.value / a.weight) >
           (b.value / b.weight);
}

int main() {
    int n;
    double capacity;

    cin >> n >> capacity;

    vector<Item> items(n);

    for (int i = 0; i < n; i++) {
        cin >> items[i].value
            >> items[i].weight;
    }

    sort(items.begin(), items.end(), compareItems);

    double totalValue = 0.0;

    for (int i = 0; i < n && capacity > 0; i++) {

        if (items[i].weight <= capacity) {
            totalValue += items[i].value;
            capacity -= items[i].weight;
        }
        else {
            double fraction =
                capacity / items[i].weight;

            totalValue +=
                items[i].value * fraction;

            capacity = 0;
        }
    }

    cout << fixed << setprecision(2)
         << totalValue << endl;

    return 0;
}