#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

bool isPalindrome(vector<int> &a, int l, int r) {
    while (l < r && a[l] == a[r]) {
        l++;
        r--;
    }
    return l >= r;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int size;
    cin >> size;

    vector<int> a(size);
    for (int &value : a)
        cin >> value;

    int resSize = 1;
    while (!isPalindrome(a, resSize, a.size() - 1))
        resSize++;

    cout << resSize << "\n";
    for (int i = resSize - 1; i >= 0; i--)
        cout << a[i] << " ";
}