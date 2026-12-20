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

    int segmentCount, divisor;
    cin >> segmentCount >> divisor;

    int totalLength = 0;
    for (int i = 0; i < segmentCount; i++) {
        int l, r;
        cin >> l >> r;

        totalLength += r - l + 1;
    }

    cout << (divisor - totalLength % divisor) % divisor;
}