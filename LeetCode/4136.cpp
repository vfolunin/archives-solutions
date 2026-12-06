class Solution {
    void dfs(unordered_map<int, unordered_set<int>> &graph, int v, unordered_set<int> &visited) {
        visited.insert(v);
        for (int to : graph[v])
            if (!visited.contains(to))
                dfs(graph, to, visited);
    }

public:
    int minOperations(vector<int> &a) {
        unordered_map<int, unordered_set<int>> graph;
        for (int l = 0, r = a.size() - 1; l < r; l++, r--) {
            if (a[l] != a[r]) {
                graph[a[l]].insert(a[r]);
                graph[a[r]].insert(a[l]);
            }
        }

        unordered_set<int> visited;
        int ccCount = 0;
        for (auto &[v, _] : graph) {
            if (!visited.contains(v)) {
                ccCount++;
                dfs(graph, v, visited);
            }
        }
        return graph.size() - ccCount;
    }
};