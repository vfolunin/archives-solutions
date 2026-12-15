#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

int main() {
    freopen("array.in", "r", stdin);
    freopen("array.out", "w", stdout);

    int size;
    cin >> size;

    vector<int> a(size);
    for (int &value : a)
        cin >> value;

    for (int l = 0, r = a.size() - 1; l <= r; l++, r--) {
        cout << a[l] << " ";
        if (l < r)
            cout << a[r] << " ";
    }
}