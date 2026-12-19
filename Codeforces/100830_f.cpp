#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

int main() {
    freopen("parade.in", "r", stdin);
    freopen("parade.out", "w", stdout);

    int size, segmentCount;
    cin >> size >> segmentCount;

    int colorCount = 1;
    for (int i = 0; i < segmentCount; i++) {
        int l, r;
        cin >> l >> r;

        colorCount = max(colorCount, r - l + 1);
    }

    cout << colorCount << "\n";
    for (int i = 0; i < size; i++)
        cout << i % colorCount + 1 << " ";
}