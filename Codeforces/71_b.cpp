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

    int squareCount, maxSaturation, percent;
    cin >> squareCount >> maxSaturation >> percent;

    int sum = squareCount * maxSaturation * percent / 100;

    for (int i = 0; i < squareCount; i++) {
        int delta = min(maxSaturation, sum);
        sum -= delta;

        cout << delta << " ";
    }
}