#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

int readTime() {
    int hours, minutes;
    char colon;
    cin >> hours >> colon >> minutes;

    return hours * 60 + minutes;
}

bool check(int time) {
    time %= 24 * 60;
    int h = time / 60, m = time % 60;
    return h / 10 == m % 10 && h % 10 == m / 10;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int time = readTime();

    int res = 0;
    while (!check(time + res))
        res++;

    cout << res;
}