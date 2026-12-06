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

    vector<pair<string, int>> stack;
    vector<string> d = { "TOP", "BOTTOM", "LEFT", "RIGHT" };

    string s;
    int value;
    while (cin >> s >> value) {
        if (!stack.empty() && stack.back().first == s) {
            stack.back().second += value;
        } else if (!stack.empty() && stack.back().first == d[(find(d.begin(), d.end(), s) - d.begin()) ^ 1]) {
            if (stack.back().second < value)
                stack.back() = { s, value - stack.back().second };
            else if (stack.back().second == value)
                stack.pop_back();
            else
                stack.back().second -= value;
        } else {
            stack.push_back({ s, value });
        }
    }

    for (auto &[s, value] : stack)
        cout << s << " " << value << "\n";
}