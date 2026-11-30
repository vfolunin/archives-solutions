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
    sort(a.begin(), a.end());

    vector<int> b(a.size());
    for (int i = 0; i < queryCount; i++) {
        int l, r;
        cin >> l >> r;

        b[l - 1]++;
        if (r < b.size())
            b[r]--;
    }
    for (int i = 1; i < b.size(); i++)
        b[i] += b[i - 1];
    sort(b.begin(), b.end());

    long long res = 0;
    for (int i = 0; i < a.size(); i++)
        res += 1LL * a[i] * b[i];

    cout << res;
}