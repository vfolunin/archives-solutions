#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

struct Record {
    int value, type, index;

    bool operator < (const Record &that) const {
        return value < that.value;
    }
};

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int size;
    cin >> size;

    vector<Record> records;
    for (int i = 0; i < size; i++) {
        int a, b;
        cin >> a >> b;

        records.push_back({ a, 0, i });
        records.push_back({ b, 1, i });
    }

    sort(records.begin(), records.end());

    vector<int> processed(size);
    int l = 0, r = size - 1;
    for (auto &[value, type, index] : records) {
        if (processed[index])
            continue;
        processed[index] = 1;

        int count = size - 1 - r;

        if (!type)
            l++;
        else
            r--;

        if (l > r) {
            cout << index + 1 << " " << count;
            break;
        }
    }
}