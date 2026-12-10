#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
#include <set>
#include <map>
#include <string>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int limit, a, b;
    cin >> limit >> a >> b;

    vector<vector<int>> visited(limit + 1, vector<int>(2));
    queue<pair<int, int>> q;

    visited[0][0] = 1;
    q.push({ 0, 0 });

    while (!q.empty()) {
        auto [value, divided] = q.front();
        q.pop();

        for (int delta : { a, b }) {
            if (value + delta <= limit && !visited[value + delta][divided]) {
                visited[value + delta][divided] = 1;
                q.push({ value + delta, divided });
            }
        }

        if (!divided && !visited[value / 2][1]) {
            visited[value / 2][1] = 1;
            q.push({ value / 2, 1 });
        }
    }

    int res = limit;
    while (!visited[res][0] && !visited[res][1])
        res--;

    cout << res;
}