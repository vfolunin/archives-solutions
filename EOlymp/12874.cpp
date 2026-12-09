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

    int size, queryCount;
    cin >> size >> queryCount;

    vector<int> a(size);
    for (int &value : a)
        cin >> value;

    sort(a.rbegin(), a.rend());
    long long delta = 0;

    for (int i = 0; i < queryCount; i++) {
        int type, arg;
        cin >> type >> arg;

        if (type == 1)
            delta += arg;
        else
            cout << a[arg - 1] + delta << "\n";
    }
}