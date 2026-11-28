#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

bool can(vector<int> &applicantCount, vector<int> &slotCount, int diff) {
    vector<int> slots = slotCount;

    for (int i = 0, si = 0; i < slotCount.size(); i++, si = max(si, i - diff)) {
        int applicants = applicantCount[i];
        while (applicants) {
            if (si > i + diff || si >= slotCount.size())
                return 0;

            int delta = min(applicants, slots[si]);
            applicants -= delta;
            slots[si] -= delta;
            if (!slots[si])
                si++;
        }
    }

    return 1;
}

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    int dayCount;
    cin >> dayCount;

    vector<int> applicantCount(dayCount);
    long long totalApplicantCount = 0;
    for (int &count : applicantCount) {
        cin >> count;
        totalApplicantCount += count;
    }

    vector<int> slotCount(dayCount);
    long long totalSlotCount = 0;
    for (int &count : slotCount) {
        cin >> count;
        totalSlotCount += count;
    }

    if (totalApplicantCount > totalSlotCount) {
        cout << -1;
        return 0;
    }

    long long l = -1, r = 1;
    while (!can(applicantCount, slotCount, r))
        r *= 2;

    while (l + 1 < r) {
        long long m = l + (r - l) / 2;
        if (can(applicantCount, slotCount, m))
            r = m;
        else
            l = m;
    }

    cout << r;
}