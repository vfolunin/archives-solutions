class Solution {
public:
    int calculateScore(string &s, string &letters, vector<int> &limits) {
        int res = 0;
        for (char c : s) {
            if (int i = letters.find(c); i != -1) {
                res += limits[i] > 0;
                limits[i]--;
            }
        }
        return res;
    }
};