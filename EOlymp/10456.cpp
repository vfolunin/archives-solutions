#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

vector<int> dijkstra(vector<vector<pair<int, int>>> &graph, int start) {
    vector<int> dist(graph.size(), 1e9);
    set<pair<int, int>> q;

    dist[start] = 0;
    q.insert({ dist[start], start });

    while (!q.empty()) {
        int v = q.begin()->second;
        q.erase(q.begin());

        for (auto &[to, weight] : graph[v]) {
            if (dist[to] > dist[v] + weight) {
                q.erase({ dist[to], to });
                dist[to] = dist[v] + weight;
                q.insert({ dist[to], to });
            }
        }
    }

    return dist;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int vertexCount, edgeCount, startCount;
    cin >> vertexCount >> edgeCount >> startCount;

    vector<int> starts(startCount);
    for (int &start : starts) {
        cin >> start;
        start--;
    }

    vector<vector<pair<int, int>>> graph(vertexCount);
    for (int i = 0; i < edgeCount; i++) {
        int a, b, weight;
        cin >> a >> b >> weight;
        a--;
        b--;

        graph[a].push_back({ b, weight });
        graph[b].push_back({ a, weight });
    }

    vector<int> totalDist(vertexCount);
    for (int start : starts) {
        vector<int> dist = dijkstra(graph, start);
        for (int v = 0; v < dist.size(); v++)
            totalDist[v] += dist[v];
    }

    int v = min_element(totalDist.begin(), totalDist.end()) - totalDist.begin();

    cout << v + 1 << " " << totalDist[v];
}