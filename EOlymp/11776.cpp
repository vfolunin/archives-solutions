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

    set<int> values;

    for (string op; cin >> op; ) {
        if (op == "insert") {
            int value;
            cin >> value;

            values.insert(value);
            cout << "ok\n";
        } else if (op == "erase") {
            int value;
            cin >> value;

            auto it = values.find(value);
            if (it != values.end()) {
                values.erase(it);
                cout << "ok\n";
            } else {
                cout << "error\n";
            }
        } else if (op == "find") {
            int value;
            cin >> value;

            auto it = values.find(value);
            if (it != values.end())
                cout << "Yes\n";
            else
                cout << "No\n";
        } else if (op == "size") {
            cout << values.size() << "\n";
        } else if (op == "out") {
            for (int value : values)
                cout << value << " ";
            cout << "\n";
        } else if (op == "clear") {
            values.clear();

            cout << "ok\n";
        } else if (op == "exit") {
            cout << "bye\n";
            break;
        }
    }
}