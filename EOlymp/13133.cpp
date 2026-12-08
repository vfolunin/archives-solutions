#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

void solve() {
    int size;
    cin >> size;

    vector<vector<int>> a(2);
    for (int i = 0; i < size; i++) {
        int value;
        cin >> value;

        a[i % 2].push_back(value);
    }

    for (vector<int> &a : a)
        sort(a.begin(), a.end());

    vector<int> res;
    for (int i = 0; i < a[0].size(); i++) {
        res.push_back(a[0][i]);
        if (i < a[1].size())
            res.push_back(a[1][i]);
    }

    cout << (is_sorted(res.begin(), res.end()) ? "YES\n" : "NO\n");
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int testCount;
    cin >> testCount;

    for (int test = 0; test < testCount; test++)
        solve();
}