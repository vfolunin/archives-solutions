class Solution {
public:
    int longestMirrorSubsequence(vector<int> &a) {
        const int OFFSET = 1000;

        vector l(a.size() + 1, vector<int>(OFFSET * 2 + 1, a.size()));
        l[0][OFFSET] = -1;
        for (int i = 0; i < a.size(); i++) {
            for (int len = 1; len <= i + 1; len++) {
                for (int sum = -OFFSET; sum <= OFFSET; sum++) {
                    int prevSum = sum - a[i];
                    if (-OFFSET <= prevSum && prevSum <= OFFSET && l[len - 1][prevSum + OFFSET] < i)
                        l[len][sum + OFFSET] = min(l[len][sum + OFFSET], i);
                }
            }
        }

        vector r(a.size() + 1, vector<int>(OFFSET * 2 + 1, -1));
        r[0][OFFSET] = a.size();
        for (int i = a.size() - 1; i >= 0; i--) {
            for (int len = 1; len <= a.size() - i; len++) {
                for (int sum = -OFFSET; sum <= OFFSET; sum++) {
                    int prevSum = sum - a[i];
                    if (-OFFSET <= prevSum && prevSum <= OFFSET && i < r[len - 1][prevSum + OFFSET])
                        r[len][sum + OFFSET] = max(r[len][sum + OFFSET], i);
                }
            }
        }

        int res = 1;
        for (int len = 1; len <= a.size(); len++)
            for (int sum = -OFFSET; sum <= OFFSET; sum++)
                if (l[len][sum + OFFSET] < r[len][sum + OFFSET])
                    res = max(res, len * 2 + (l[len][sum + OFFSET] + 1 < r[len][sum + OFFSET]));
        return res;
    }
};