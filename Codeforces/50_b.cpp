#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <unordered_map>
#include <string>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    string s;
    cin >> s;

    unordered_map<char, long long> count;
    for (char c : s)
        count[c]++;

    long long res = 0;
    for (auto &[_, count] : count)
        res += count * count;

    cout << res;
}