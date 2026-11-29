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

    int size;
    cin >> size;

    vector<string> a(size);
    for (int y = 0; y < size; y++)
        a[y] = string(size, y % 2 ? '-' : 'x');

    int score = 0;
    for (int y = 0; y < size; y++) {
        for (int x = 0; x < size; x++) {
            if (a[y][x] == '-') {
                for (int dy = -1; dy <= 1; dy++) {
                    for (int dx = -1; dx <= 1; dx++) {
                        int ty = y + dy;
                        int tx = x + dx;
                        score += 0 <= ty && ty < size && 0 <= tx && tx < size && a[ty][tx] == 'x';
                    }
                }
            }
        }
    }

    cout << score << "\n";
    for (string &s : a)
        cout << s << "\n";
}