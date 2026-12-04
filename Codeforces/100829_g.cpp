#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

bool solve() {
    string n;
    cin >> n;

    if (n == "END")
        return 0;

    int i = n.size() - 1;
    while (n[i] == '0')
        i--;
    n[i]--;

    cout << stoi(n) << "\n";
    return 1;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    while (solve());
}