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
    cin >> s >> s;

    vector<int> count(3);
    for (char c : s)
        count[c - 'a']++;

    cout << s.size() - *max_element(count.begin(), count.end());
}