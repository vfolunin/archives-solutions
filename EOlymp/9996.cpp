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

    int sum;
    cin >> sum;

    bool found = 0;
    for (int a = 1; a <= 9; a++) {
        for (int b = 0; b <= 9; b++) {
            for (int c = 0; c <= 9; c++) {
                if (a % 2 == b % 2 && a % 2 == c % 2 && a + b + c == sum) {
                    cout << a << b << c << " ";
                    found = 1;
                }
            }
        }
    }

    if (!found)
        cout << "No";
}