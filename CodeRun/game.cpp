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

    int h, w, cycleCount;
    cin >> h >> w >> cycleCount;

    vector<vector<int>> a(h, vector<int>(w));
    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++) {
            cin >> a[y][x];
            a[y][x]--;
        }
    }

    vector<vector<int>> res(h, vector<int>(w));
    for (int i = 0; i < cycleCount; i++) {
        vector<vector<int>> nextA = a;

        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++) {
                static vector<int> dy = { -1, 0, 1, 0 };
                static vector<int> dx = { 0, 1, 0, -1 };

                vector<int> neighborCount(3);
                for (int d = 0; d < dy.size(); d++) {
                    int ty = y + dy[d];
                    int tx = x + dx[d];

                    if (0 <= ty && ty < h && 0 <= tx && tx < w)
                        neighborCount[a[ty][tx]]++;
                }

                if (neighborCount[1] > 1)
                    nextA[y][x] = 1;
                else if (neighborCount[1] + neighborCount[2])
                    nextA[y][x] = 2;
                else
                    nextA[y][x] = 0;

                res[y][x] += a[y][x] != nextA[y][x];
            }
        }

        a.swap(nextA);
    }

    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++)
            cout << res[y][x] << " ";
        cout << "\n";
    }
}