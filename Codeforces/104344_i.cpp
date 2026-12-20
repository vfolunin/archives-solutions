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

    vector<int> a(size);
    for (int &value : a)
        cin >> value;

    int res = 0;
    for (int i = 0; i < size; i++) {
        if (a[i] == i + 1)
            continue;

        res++;
        swap(a[i], *find(a.begin() + i + 1, a.end(), i + 1));
    }

    cout << res;
}