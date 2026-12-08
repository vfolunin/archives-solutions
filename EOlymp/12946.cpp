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

    int queryCount;
    cin >> queryCount;

    int sum = 0;
    for (int i = 0; i < queryCount; i++) {
        string type;
        int value;
        cin >> type >> value;

        sum += (type == "earn" ? value : -value);

        if (sum < 0) {
            cout << "debt";
            return 0;
        }
    }

    cout << "chinazes";
}