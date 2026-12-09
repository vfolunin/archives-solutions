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

    int size, width;
    cin >> size >> width;

    vector<int> a(size);
    for (int &value : a)
        cin >> value;

    double sum = 0, squareSum = 0;
    for (int i = 0; i < size; i++) {
        if (i >= width) {
            sum -= a[i - width];
            squareSum -= a[i - width] * a[i - width];
        }

        sum += a[i];
        squareSum += a[i] * a[i];

        if (i >= width - 1)
            cout << fixed << sqrt((squareSum - sum * sum / width) / (width - 1)) <<  "\n";
    }
}