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

    double diameter, holeRadius, coeff;
    cin >> diameter >> holeRadius >> coeff;

    cout << fixed << 14.0 * pow(diameter / 2, 2.5) / (15 * coeff * holeRadius * holeRadius * sqrt(2 * 9.81));
}