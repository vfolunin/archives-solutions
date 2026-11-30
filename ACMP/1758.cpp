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

    int h, w;
    cin >> h >> w;

    vector<string> a(h);
    for (string &s : a)
        cin >> s;

    vector<int> rowSum(h), colSum(w);
    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++) {
            rowSum[y] += a[y][x] == '-' ? -1 : 1;
            colSum[x] += a[y][x] == '+' ? 1 : -1;
        }
    }

    int res = -1e9;
    for (int y = 0; y < h; y++)
        for (int x = 0; x < w; x++)
            res = max(res, rowSum[y] - colSum[x] - (a[y][x] == '?' ? 2 : 0));

    cout << res;
}