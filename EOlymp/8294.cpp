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

    int h, w, ry, rx;
    cin >> h >> w >> ry >> rx;
    ry--;
    rx--;

    for (int y = 0; y < h; y++) {
        for (int x = 0; x < w; x++) {
            int value;
            cin >> value;

            if (y != ry && x != rx)
                cout << value << " ";
        }
        if (y != ry)
            cout << "\n";
    }
}