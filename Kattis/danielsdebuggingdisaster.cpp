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

    double probability, requestCount, repeatCount;
    cin >> probability >> requestCount >> repeatCount;

    cout << fixed << 1 - pow(1 - pow(1 - probability, requestCount), repeatCount);
}