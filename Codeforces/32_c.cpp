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

    long long h, w, d;
    cin >> h >> w >> d;

    long long res = 1;
    res *= (h + d - 1) / d * (h % d ? h % d : d);
    res *= (w + d - 1) / d * (w % d ? w % d : d);

    cout << res;
}