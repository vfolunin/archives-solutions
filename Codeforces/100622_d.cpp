#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

int main() {
    freopen("dragon.in", "r", stdin);
    freopen("dragon.out", "w", stdout);

    int size;
    string s;
    cin >> size >> s;

    if (size >= s.size())
        cout << s << string(size - s.size(), '0');
    else
        cout << "No solution";
}