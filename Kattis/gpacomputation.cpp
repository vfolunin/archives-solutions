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

    int size;
    cin >> size;

    double sum1 = 0, sum2 = 0;
    for (int i = 0; i < size; i++) {
        string s;
        cin >> s;

        sum1 += 'E' - s[0];
        if (s[0] <= 'C')
            sum2 += ('3' - s[1]) * 0.025;
    }

    cout << fixed << sum1 / size + sum2;
}