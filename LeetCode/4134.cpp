class Solution {
public:
    vector<int> simulateArray(vector<int> &a, int stepCount) {
        for (int i = 0; i < stepCount; i++) {
            vector<int> b = a;
            for (int j = 0; j < a.size(); j++) {
                if (j && a[j - 1] < a[j])
                    b[j]++;
                if (j + 1 < a.size() && a[j] <= a[j + 1])
                    b[j]--;
            }
            a.swap(b);
        }
        return a;
    }
};