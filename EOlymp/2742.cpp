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

    string a, b;
    for (char c : s) {
        if (isalpha(c)) {
            a.push_back(c);
        } else {
            b.push_back(a.back());
            a.pop_back();
        }
    }

    cout << b;
}