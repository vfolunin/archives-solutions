#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
#include <set>
#include <map>
#include <string>
using namespace std;

int digitSum(int n) {
    int sum = 0;
    while (n) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int start, finish;
    cin >> start >> finish;

    vector<int> dist(2e6, 1e9);
    vector<int> from(dist.size(), -1);
    queue<int> q;

    dist[start] = 0;
    q.push(start);

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        if (v == finish) {
            cout << dist[v] << "\n";

            vector<int> path;
            for (int v = finish; v != -1; v = from[v])
                path.push_back(v);
            reverse(path.begin(), path.end());

            for (int v : path)
                cout << v << " ";
            return 0;
        }

        int sum = digitSum(v) * 3;

        for (int to : { v - sum, v + sum }) {
            if (0 < to && to < dist.size() && dist[to] > dist[v] + 1) {
                dist[to] = dist[v] + 1;
                from[to] = v;
                q.push(to);
            }
        }
    }

    cout << -1;
}