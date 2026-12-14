#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

void solve() {
    long long h, w, y, x;
    cin >> h >> w >> y >> x;
    y--;
    x--;

    long long res = w - 1 - x;
    res += (h - 1 - y) * (w - 1);
    res += (h - 1 - y) * w;

    cout << res << "\n";
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int testCount;
    cin >> testCount;

    for (int test = 0; test < testCount; test++)
        solve();
}