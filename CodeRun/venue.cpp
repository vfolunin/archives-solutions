#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

struct Point {
    int x, y;

    friend istream &operator >> (istream &in, Point &p) {
        return in >> p.x >> p.y;
    }
};

void solve() {
    int pointCount;
    cin >> pointCount;

    vector<Point> points(pointCount);
    for (Point &point : points)
        cin >> point;

    vector<int> index;
    while (1) {
        index.assign(2, -1);
        for (int i = 0; i < points.size(); i++)
            index[abs(points[i].x + points[i].y) % 2] = i;

        if (index[0] != -1 && index[1] != -1) {
            cout << index[0] + 1 << " " << index[1] + 1;
            break;
        }

        for (Point &point : points)
            point = { (point.x + point.y) / 2, (point.x - point.y) / 2 };
    }
}
