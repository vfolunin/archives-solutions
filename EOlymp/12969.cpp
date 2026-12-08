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

    if (n % 3 == 0)
        cout << 0;
    else if (n % 3 == 1)
        cout << 2;
    else
        cout << 1;
}