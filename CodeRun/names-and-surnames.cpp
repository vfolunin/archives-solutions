#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
#include <numeric>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int size;
    cin >> size;

    vector<int> a(size);
    for (int &value : a)
        cin >> value;

    vector<int> order(a.size());
    iota(order.begin(), order.end(), 0);
    sort(order.begin(), order.end(), [&](int lhs, int rhs) {
        return a[lhs] < a[rhs];
    });

    int level = 1, penalty = 0;
    for (int i : order) {
        if (level >= a[i]) {
            level++;
            if (level < a[i] * 2 && ++penalty == 3) {
                level--;
                penalty = 0;
            }
        } else {
            cout << "Impossible";
            return 0;
        }
    }

    cout << "Possible\n";
    for (int i : order)
        cout << i + 1 << " ";
}