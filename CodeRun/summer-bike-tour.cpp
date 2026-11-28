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

    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int protocolCount;
    cin >> protocolCount;

    map<int, int> scores;
    for (int i = 0; i < protocolCount; i++) {
        int size;
        cin >> size;

        for (int j = 0; j < size; j++) {
            int id;
            cin >> id >> scores[id];
        }
    }

    for (auto &[id, score] : scores)
        cout << id << " " << score << "\n";
}