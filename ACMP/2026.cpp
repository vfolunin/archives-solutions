#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

bool solve() {
    string s;
    if (!(cin >> s))
        return 0;

    for (char &c : s)
        c = isdigit(c) ? '0' : 'A';

    vector<string> types = { "A000AA", "AA000", "AA0000", "0000AA" };
    int index = find(types.begin(), types.end(), s) - types.begin();

    if (index < types.size())
        cout << index + 1 << "\n";
    else
        cout << "0\n";
    return 1;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    while (solve());
}