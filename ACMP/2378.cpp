#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
#include <set>
#include <map>
#include <string>
#include <tuple>
using namespace std;

bool isFinish(vector<int> v) {
    sort(v.begin(), v.end());
    return (v.size() == 2 || !v[v.size() - 3]) && v[v.size() - 2] == v[v.size() - 1];
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int size;
    cin >> size;

    vector<int> capacity(size);
    for (int &value : capacity)
        cin >> value;

    vector<int> volume(size);
    for (int &value : volume)
        cin >> value;

    map<vector<int>, int> dist;
    map<vector<int>, tuple<vector<int>, int, int>> from;
    queue<vector<int>> q;

    dist[volume] = 0;
    q.push(volume);

    while (!q.empty()) {
        vector<int> v = q.front();
        q.pop();

        if (isFinish(v)) {
            vector<pair<int, int>> path;
            while (from.contains(v)) {
                auto &[pv, a, b] = from[v];
                v = pv;
                path.push_back({ a, b });
            }
            reverse(path.begin(), path.end());

            cout << path.size() << "\n";
            for (auto &[a, b] : path)
                cout << a + 1 << " " << b + 1 << "\n";

            break;
        }

        for (int a = 0; a < v.size(); a++) {
            for (int b = 0; b < v.size(); b++) {
                int delta = min(v[a], capacity[b] - v[b]);
                vector<int> to = v;
                to[a] -= delta;
                to[b] += delta;

                if (!dist.contains(to)) {
                    dist[to] = dist[v] + 1;
                    from[to] = { v, a, b };
                    q.push(to);
                }
            }
        }
    }
}