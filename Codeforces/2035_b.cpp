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

    if (size % 2 == 0)
        cout << string(size - 2, '3') << "66\n";
    else if (size < 5)
        cout << "-1\n";
    else
        cout << string(size - 5, '3') << "36366\n";
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int testCount;
    cin >> testCount;

    for (int test = 0; test < testCount; test++)
        solve();
}