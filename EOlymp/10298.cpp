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

    int size, threshold;
    cin >> size >> threshold;

    vector<int> a(size);
    for (int i = 0; i < a.size(); i++) {
        cin >> a[i];

        if (a[i] == -1)
            a[i] = (i ? a[i - 1] : 0) + threshold;
    }

    for (int i = 0; i < a.size(); i++) {
        if (a[i] - (i ? a[i - 1] : 0) < threshold) {
            cout << -1;
            return 0;
        }
    }

    for (int i = 0; i < a.size(); i++)
        cout << a[i] - (i ? a[i - 1] : 0) << " ";
}