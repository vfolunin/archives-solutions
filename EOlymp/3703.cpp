#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <unordered_map>
#include <string>
using namespace std;

vector<int> getPrimeDivisors(int n) {
    vector<int> primeDivisors;

    for (long long d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            primeDivisors.push_back(d);
            while (n % d == 0)
                n /= d;
        }
    }
    if (n != 1)
        primeDivisors.push_back(n);

    return primeDivisors;
}

struct Compressor {
    unordered_map<int, int> compressed;
    vector<int> decompressed;

    int compress(int value) {
        if (!compressed.contains(value)) {
            compressed[value] = decompressed.size();
            decompressed.push_back(value);
        }
        return compressed[value];
    }

    int decompress(int value) {
        return decompressed[value];
    }

    int size() {
        return compressed.size();
    }
};

bool dfs(vector<vector<int>> &graphA, int vFromA, vector<int> &visited, vector<int> &pairFromA) {
    visited[vFromA] = 1;

    for (int vFromB : graphA[vFromA]) {
        int &toFromA = pairFromA[vFromB];

        if (toFromA == -1 || !visited[toFromA] && dfs(graphA, toFromA, visited, pairFromA)) {
            toFromA = vFromA;
            return 1;
        }
    }

    return 0;
}

vector<int> kuhn(vector<vector<int>> &graphA, int vertexCountB) {
    vector<int> pairFromA(vertexCountB, -1);

    for (int vFromA = 0; vFromA < graphA.size(); vFromA++) {
        vector<int> visited(graphA.size());
        dfs(graphA, vFromA, visited, pairFromA);
    }

    return pairFromA;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int l, r;
    cin >> l >> r;
    l++;
    r--;

    vector<vector<int>> graphA(r - l + 1);
    Compressor compressor;

    for (int value = l; value <= r; value++)
        for (int p : getPrimeDivisors(value))
            graphA[value - l].push_back(compressor.compress(p));
    
    vector<int> pairFromA = kuhn(graphA, compressor.size());

    vector<int> res(graphA.size());
    for (int vb = 0; vb < pairFromA.size(); vb++)
        if (int va = pairFromA[vb]; va != -1)
            res[va] = compressor.decompress(vb);

    for (int p : res)
        cout << p << " ";
}