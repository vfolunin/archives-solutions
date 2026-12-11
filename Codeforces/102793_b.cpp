#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_set>
#include <unordered_map>
#include <string>
using namespace std;

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int submissionCount;
    cin >> submissionCount;

    unordered_set<char> solved;
    unordered_map<char, int> penalty;
    int totalPenalty = 0;

    for (int i = 0; i < submissionCount; i++) {
        int hours, minutes;
        char colon, problem;
        string verdict;
        cin >> hours >> colon >> minutes >> problem >> verdict;

        if (solved.contains(problem) || verdict == "CE") {
            continue;
        } else if (verdict == "OK") {
            solved.insert(problem);
            totalPenalty += hours * 60 + minutes + penalty[problem] * 20;
        } else {
            penalty[problem]++;
        }
    }

    cout << solved.size() << " " << totalPenalty;
}