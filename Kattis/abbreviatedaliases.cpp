#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

int lcp(string &a, string &b) {
    int res = 0;
    while (res < a.size() && res < b.size() && a[res] == b[res])
        res++;
    return res;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int size, width;
    cin >> size >> width;

    vector<string> a(size);
    for (string &s : a)
        cin >> s;

    sort(a.begin(), a.end());
    a.emplace(a.begin());
    a.emplace_back();

    int res = 0;
    for (int i = 1; i + 1 < a.size(); i++)
        res += max(lcp(a[i - 1], a[i]), lcp(a[i], a[i + 1])) + 1;

    cout << res;
}