#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

void solve() {
    int a, b, sum;
    cin >> a >> b >> sum;

    for (int kb = 0; kb * b <= sum; kb++) {
        if ((sum - kb * b) % a == 0) {
            cout << kb << "\n";
            return;
        }
    }

    cout << "-1\n";
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int testCount;
    cin >> testCount;

    for (int test = 0; test < testCount; test++)
        solve();
}