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

    int delta, value;
    cin >> delta >> value;

    double digitCount = 1;
    for (; value > 0; value -= delta)
        digitCount += log10(value);

    cout << (int)digitCount;
}