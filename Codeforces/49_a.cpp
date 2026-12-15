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

    while (!isalpha(s.back()))
        s.pop_back();

    string vowels = "aeiouy";

    cout << (vowels.find(tolower(s.back())) != -1 ? "YES" : "NO");
}