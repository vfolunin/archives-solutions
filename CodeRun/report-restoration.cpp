#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <string>
using namespace std;

void dfs(unordered_map<string, vector<string>> &graph, const string &v, unordered_set<string> &visited) {
    visited.insert(v);
    for (string &to : graph[v])
        if (!visited.contains(to))
            dfs(graph, to, visited);
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int vertexCount, edgeCount;
    cin >> vertexCount >> edgeCount;

    unordered_map<string, vector<string>> graph;
    for (int i = 0; i < vertexCount; i++) {
        string v;
        cin >> v;

        graph[v];
    }

    string start;
    cin >> start;

    for (int i = 0; i < edgeCount; i++) {
        string a, b;
        cin >> a >> b;

        graph[a].push_back(b);
    }

    unordered_set<string> visited;
    dfs(graph, start, visited);

    cout << vertexCount - visited.size();
}