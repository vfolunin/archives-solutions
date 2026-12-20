#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

void solve() {
    int size;
    cin >> size;

    if (size % 2 == 0) {
        cout << "-1\n";
        return;
    }

    for (int i = size - 1; i > 0; i -= 2)
        cout << i << " " << i + 1 << " ";
    cout << "1\n";
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int testCount;
    cin >> testCount;

    for (int test = 0; test < testCount; test++)
        solve();
}