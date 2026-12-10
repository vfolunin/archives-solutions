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

    int size;
    cin >> size;

    vector<int> l(7, 1e9);
    l[0] = -1;

    int remainder = 0, res = 0;
    for (int i = 0; i < size; i++) {
        int value;
        cin >> value;

        remainder = (remainder + value) % 7;
        res = max(res, i - l[remainder]);
        if (l[remainder] == 1e9)
            l[remainder] = i;
    }

    cout << res;
}