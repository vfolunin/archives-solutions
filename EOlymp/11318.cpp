#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <unordered_map>
#include <string>
using namespace std;

struct Counter {
    unordered_map<int, int> count;

    void add(int value, int delta) {
        count[value] += delta;
        if (!count[value])
            count.erase(value);
    }
};

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int size;
    cin >> size;

    vector<int> a(size);
    for (int &value : a)
        cin >> value;

    Counter counter;
    int resL = -1, resR = -1;

    for (int l = 0, r = 0; r < a.size(); r++) {
        counter.add(a[r], 1);
        while (counter.count.size() > 2)
            counter.add(a[l++], -1);

        if (resL == -1 || resR - resL < r - l) {
            resL = l;
            resR = r;
        }
    }

    cout << resL + 1 << " " << resR - resL + 1;
}