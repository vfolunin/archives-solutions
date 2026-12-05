#include <iostream>
#include <algorithm>
#include <cmath>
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

    vector<double> a(size);
    for (double &value : a)
        cin >> value;

    sort(a.rbegin(), a.rend());

    double level = 0, time = 0;
    for (double value : a) {
        level += value;
        if (level > threshold) {
            time += log2(level / threshold);
            level = threshold;
        }
    }

    cout << fixed << time;
}