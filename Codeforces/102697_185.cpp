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

    int n;
    cin >> n;

    for (int d : { 2, 3 })
        while (n % d == 0)
            n /= d;

    cout << (n == 1 ? "YES" : "NO");
}