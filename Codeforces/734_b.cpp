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

    int k2, k3, k5, k6;
    cin >> k2 >> k3 >> k5 >> k6;

    int k256 = min({ k2, k5, k6 });
    int k32 = min(k3, k2 - k256);

    cout << 256LL * k256 + 32LL * k32;
}