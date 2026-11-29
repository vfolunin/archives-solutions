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

    int teamCount;
    cin >> teamCount;

    vector<int> teams(teamCount);
    for (int &size : teams)
        cin >> size;
    sort(teams.rbegin(), teams.rend());

    int roomTypeCount;
    cin >> roomTypeCount;

    map<int, int> rooms;
    for (int i = 0; i < roomTypeCount; i++) {
        int size, count;
        cin >> size >> count;

        rooms[size] += count;
    }

    for (int size : teams) {
        auto it = rooms.lower_bound(size);
        if (it == rooms.end()) {
            cout << "No";
            return 0;
        }
        if (!--it->second)
            rooms.erase(it);
    }

    cout << "Yes";
}