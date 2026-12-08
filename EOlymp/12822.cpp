#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

void solve() {
    string letters = "qwertyuiopasdfghjklzxcvbnm";
    string numbers = "11111111112222222223333333";

    char a, b;
    cin >> a >> b;

    cout << (numbers[letters.find(a)] == numbers[letters.find(b)] ? "Yes\n" : "No\n");
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int testCount;
    cin >> testCount;

    for (int test = 0; test < testCount; test++)
        solve();
}