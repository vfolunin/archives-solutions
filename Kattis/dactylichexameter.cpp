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
    cin >> s;

    int footCount = 0;
    for (int i = 0; i < s.size(); footCount++) {
        if (i + 2 <= s.size() && s.substr(i, 2) == "--") {
            i += 2;
        } else if (footCount < 5 && i + 3 <= s.size() && s.substr(i, 3) == "-uu") {
            i += 3;
        } else if (footCount == 5 && i + 2 <= s.size() && s.substr(i, 2) == "-u") {
            i += 2;
        } else {
            cout << "no";
            return 0;
        }
    }

    cout << (footCount == 6 ? "yes" : "no");
}