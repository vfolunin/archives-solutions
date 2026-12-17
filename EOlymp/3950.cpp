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

    for (int mask = 1; mask < (1 << size); mask++) {
        vector<int> subset;
        for (int bit = 0; bit < size; bit++)
            if (mask & (1 << bit))
                subset.push_back(bit);

        cout << subset.size();
        for (int value : subset)
            cout << " " << value + 1;
        cout << "\n";
    }
}