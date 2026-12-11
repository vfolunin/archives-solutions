#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int size;
    cin >> size;

    vector<int> a(size), b(size);
    for (int i = 0; i < size; i++)
        cin >> a[i] >> b[i];

    int queryCount;
    cin >> queryCount;

    for (int i = 0; i < queryCount; i++) {
        int value;
        cin >> value;

        int j = lower_bound(a.begin(), a.end(), value) - a.begin() - 1;

        cout << 1LL * value * b[j] << "\n";
    }
}