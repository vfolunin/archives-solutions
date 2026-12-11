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

    int pairCount;
    cin >> pairCount;

    vector<pair<int, int>> pairs(pairCount);
    int aSum = 0, bSum = 0;
    for (auto &[a, b] : pairs) {
        cin >> a >> b;

        aSum += a;
        bSum += b;
    }

    for (int i = 0; i < pairs.size(); i++) {
        if (bSum - aSum + pairs[i].first <= pairs[i].second) {
            cout << i + 1;
            return 0;
        }
    }

    cout << "impossible";
}