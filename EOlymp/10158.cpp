#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

int dfs1(vector<vector<int>> &graph, int v, int parent, vector<int> &size) {
    size[v] = 1;
    for (int to : graph[v])
        if (to != parent)
            size[v] += dfs1(graph, to, v, size);
    return size[v];
}

int dfs2(vector<vector<int>> &graph, int v, int parent, vector<int> &size) {
    for (int to : graph[v])
        if (to != parent && size[to] * 2 > graph.size())
            return dfs2(graph, to, v, size);
    return v;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int vertexCount;
    cin >> vertexCount;

    vector<vector<int>> graph(vertexCount);
    for (int i = 0; i < vertexCount - 1; i++) {
        int a, b;
        cin >> a >> b;
        a--;
        b--;

        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    vector<int> size(vertexCount);
    dfs1(graph, 0, -1, size);

    cout << dfs2(graph, 0, -1, size) + 1;
}