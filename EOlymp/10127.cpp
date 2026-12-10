#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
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

    int pos1 = min_element(a.begin(), a.end()) - a.begin();
    int pos2 = a.rend() - max_element(a.rbegin(), a.rend()) - 1;
    int sum = 0;

    for (int i = 0; i < a.size(); i++) {
        if (i == pos1 || i == pos2) {
            cout << "(" << a[i] << ") ";
        } else {
            cout << a[i] << " ";
            sum += a[i];
        }
    }

    cout << "= " << sum;
}