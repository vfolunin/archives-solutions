#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

bool check(int a, int b) {
    string s1 = to_string(a) + to_string(b);
    sort(s1.begin(), s1.end());

    string s2 = to_string(a * b);
    sort(s2.begin(), s2.end());

    return s1 == s2;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int l, r;
    cin >> l >> r;

    vector<pair<int, int>> res;
    for (int a = l; a <= r; a++)
        for (int b = a; b <= r; b++)
            if (check(a, b))
                res.push_back({ a, b });

    cout << res.size() << " digit-preserving pair(s)\n";
    for (auto &[a, b] : res)
        cout << "x = " << a << ", y = " << b << ", xy = " << a * b << "\n";
}