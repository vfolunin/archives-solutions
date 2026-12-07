#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

void solve() {
    int aSize, bSize;
    cin >> aSize >> bSize;

    vector<int> a(aSize);
    for (int &value : a)
        cin >> value;

    vector<int> b(bSize);
    for (int &value : b)
        cin >> value;

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    if (a.size() < b.size())
        a.swap(b);

    int bi = 0;
    for (int ai = 0; ai < a.size() && bi < b.size(); ai++)
        bi += a[ai] == b[bi];

    cout << (bi == b.size() ? "YES\n" : "NO\n");
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int testCount;
    cin >> testCount;

    for (int test = 0; test < testCount; test++)
        solve();
}