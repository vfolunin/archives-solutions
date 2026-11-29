#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

bool can(vector<int> &starts, long long duration, int limit) {
    int cur = 0;
    for (int i = 0, j = 0; i < starts.size(); i++) {
        while (starts[j] + duration <= starts[i]) {
            cur--;
            j++;
        }
        cur++;
        if (cur > limit)
            return 0;
    }
    return 1;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int size, limit;
    cin >> size >> limit;

    vector<int> starts(size);
    for (int &start : starts)
        cin >> start;

    sort(starts.begin(), starts.end());

    long long l = 0, r = 1e10 + 1;
    while (l + 1 < r) {
        long long m = l + (r - l) / 2;
        if (can(starts, m, limit))
            l = m;
        else
            r = m;
    }

    if (!l)
        cout << "Impossible";
    else if (l == 1e10)
        cout << "INF";
    else
        cout << l;
}