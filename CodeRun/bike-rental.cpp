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

    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int segmentCount, maxTime;
    cin >> segmentCount >> maxTime;

    vector<long long> deltas(maxTime + 1);
    for (int i = 0; i < segmentCount; i++) {
        int l, r, delta;
        cin >> l >> r >> delta;

        deltas[l] += delta;
        deltas[r] -= delta;
    }

    long long curSum = 0, maxSum = 0;
    for (long long delta : deltas) {
        curSum += delta;
        maxSum = max(maxSum, curSum);
    }

    cout << maxSum;
}