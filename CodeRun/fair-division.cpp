#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

bool check(vector<int> &pos, int partSize, int size) {
    vector<int> count(size / partSize);
    for (int pos : pos)
        count[pos / partSize]++;
    
    for (int i = 1; i < count.size(); i++)
        if (count[0] != count[i])
            return 0;

    return 1;
}

bool check(vector<vector<int>> &pos, int partSize, int size) {
    if (size % partSize)
        return 0;

    for (vector<int> &pos : pos)
        if (!check(pos, partSize, size))
            return 0;

    return 1;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    string s;
    cin >> s;

    vector<vector<int>> pos(26);
    for (int i = 0; i < s.size(); i++)
        pos[s[i] - 'a'].push_back(i);

    int partSize = 1;
    while (!check(pos, partSize, s.size()))
        partSize++;

    cout << s.size() / partSize;
}