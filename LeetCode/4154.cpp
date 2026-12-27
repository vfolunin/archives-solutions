class Solution {
public:
    long long findPermutationDifference(string &a, string &b) {
        vector<vector<int>> pos(26);
        for (int i = 0; i < a.size(); i++)
            pos[a[i] - 'a'].push_back(i);
        
        long long res = 0;
        for (int i = b.size() - 1; i >= 0; i--) {
            res += abs(i - pos[b[i] - 'a'].back());
            pos[b[i] - 'a'].pop_back();
        }
        return res;
    }
};