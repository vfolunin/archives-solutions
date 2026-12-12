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

    int num, den, digit;
    cin >> num >> den >> digit;

    for (int i = 1; i < 1e6; i++) {
        num *= 10;
        if (num / den == digit) {
            cout << i;
            return 0;
        }
        num %= den;
    }

    cout << -1;
}