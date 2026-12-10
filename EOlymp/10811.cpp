#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

struct DSU {
    vector<int> id;

    DSU(int n) {
        for (int v = 0; v < n; v++)
            id.push_back(v);
    }

    int find(int i) {
        return id[i] == i ? i : id[i] = find(id[i]);
    }

    void merge(int i, int j) {
        int ri = find(i), rj = find(j);
        if (ri == rj)
            return;
        if (rand() % 2)
            id[ri] = rj;
        else
            id[rj] = ri;
    }

    bool areConnected(int i, int j) {
        return find(i) == find(j);
    }
};

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int size, queryCount;
    cin >> size >> queryCount;

    DSU dsu(size);
    for (int i = 0; i < queryCount; i++) {
        string type;
        int a, b;
        cin >> type >> a >> b;
        a--;
        b--;

        if (type == "union")
            dsu.merge(a, b);
        else
            cout << (dsu.areConnected(a, b) ? "YES\n" : "NO\n");
    }
}