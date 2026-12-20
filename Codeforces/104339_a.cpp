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

    vector<int> a(6);
    for (int &value : a)
        cin >> value;

    int x = a[0] * a[3];
    int y = a[1] * a[4];
    int z = a[2] * a[5];

    if (x >= y && x >= z)
        cout << "Barley ";
    if (y >= x && y >= z)
        cout << "Hops ";
    if (z >= x && z >= y)
        cout << "Malt ";
}