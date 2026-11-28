#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <map>
#include <string>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    string s;
    cin >> s;

    unordered_set<string> parts;
    for (int i = 0; i < s.size(); ) {
        string part(1, s[i++]);
        while (i < s.size() && parts.contains(part))
            part += s[i++];

        parts.insert(part);
        cout << part << " ";
    }
}