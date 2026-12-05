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

    for (int i = 1; i <= size; i++) {
        string s;
        cin >> s;

        if (s == "nemo") {
            cout << i;
            return 0;
        }
    }

    cout << "hittade inte nemo :(";
}