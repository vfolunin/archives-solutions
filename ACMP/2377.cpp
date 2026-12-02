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

    double money;
    int months;
    cin >> money >> months;

    if (months > 120)
        money *= 3;
    else if (months > 60)
        money *= 2;
    else if (months == 36)
        money *= 1.5;
    else if (months > 12)
        money *= 0.5;
    else
        money = 0;

    cout << (int)ceil(money / 1000) * 1000;
}