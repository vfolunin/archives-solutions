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
    getline(cin, s);

    vector<long long> l(26), r(26);
    for (char c : s)
        if (c != ' ')
            r[c - 'a']++;

    long long res = 0;
    for (char c : s) {
        if (c == ' ')
            continue;

        r[c - 'a']--;
        for (int i = 0; i < l.size(); i++)
            res += l[i] * r[i];
        l[c - 'a']++;
    }

    cout << res;
}