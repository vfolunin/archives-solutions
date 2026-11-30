#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
#include <numeric>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    string s;
    cin >> s;

    vector<int> round(s.size() + 1);
    iota(round.begin(), round.end(), 1);

    for (int i = 0; round.size() > 1; ) {
        vector<int> nextRound;
        for (int ri = 0; ri < round.size(); ri += 2) {
            if (ri + 1 < round.size()) {
                nextRound.push_back(s[i] == '+' ? round[ri] : round[ri + 1]);
                i++;
            } else {
                nextRound.push_back(round[ri]);
            }
        }
        round.swap(nextRound);
    }

    cout << round[0];
}