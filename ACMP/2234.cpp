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

    string word = "LOVE";
    vector<vector<int>> pos(word.size());
    for (int i = 0; i < s.size(); i++)
        if (int j = word.find(s[i]); j != -1)
            pos[j].push_back(i);

    int res = 1e9;
    for (vector<int> index(pos.size()); index[0] < pos[0].size(); index[0]++) {
        for (int i = 1; i < pos.size(); i++) {
            while (index[i] < pos[i].size() && pos[i - 1][index[i - 1]] > pos[i][index[i]])
                index[i]++;

            if (index[i] == pos[i].size()) {
                cout << res;
                return 0;
            }
        }

        res = min(res, pos.back()[index.back()] - pos.front()[index.front()] + 1);
    }

    cout << (res != 1e9 ? res : -1);
}