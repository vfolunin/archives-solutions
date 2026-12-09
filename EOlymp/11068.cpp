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

    string s;
    cin >> s >> s;

    s += s;

    int row = 1, maxRow = 1;
    for (int i = 1; i < s.size(); i++) {
        if (s[i - 1] + 1 == s[i])
            row++;
        else
            row = 1;
        maxRow = max(maxRow, row);
    }

    cout << min<int>(maxRow, s.size() / 2);
}