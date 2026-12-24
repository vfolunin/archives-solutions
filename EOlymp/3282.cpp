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

    string s;
    cin >> s;

    string count = "6255456376";
    int totalCount = 0;
    for (char c : s)
        totalCount += count[c - '0'] - '0';

    cout << totalCount;
}