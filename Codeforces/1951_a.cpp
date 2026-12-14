#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

void solve() {
    string s;
    cin >> s >> s;

    int oneCount = count(s.begin(), s.end(), '1');
    if (oneCount % 2 || oneCount == 2 && s.find('1') + 1 == s.rfind('1'))
        cout << "NO\n";
    else
        cout << "YES\n";
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int testCount;
    cin >> testCount;

    for (int test = 0; test < testCount; test++)
        solve();
}