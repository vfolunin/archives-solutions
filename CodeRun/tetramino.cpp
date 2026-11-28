#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

vector<string> rotate(vector<string> &a) {
    vector<string> res(a[0].size(), string(a.size(), '.'));
    for (int y = 0; y < a.size(); y++)
        for (int x = 0; x < a[0].size(); x++)
            res[x][a.size() - 1 - y] = a[y][x];
    return res;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    vector<string> a(8);
    for (string &s : a)
        cin >> s;

    vector<string> b = { "***", ".*." };

    int res = 0;
    for (int i = 0; i < 4; i++) {
        for (int y = 0; y + b.size() <= a.size(); y++) {
            for (int x = 0; x + b[0].size() <= a[0].size(); x++) {
                bool ok = 1;
                for (int dy = 0; dy < b.size() && ok; dy++)
                    for (int dx = 0; dx < b[0].size() && ok; dx++)
                        ok &= a[y + dy][x + dx] == '.' || b[dy][dx] == '.';
                res += ok;
            }
        }
        b = rotate(b);
    }

    cout << res;
}