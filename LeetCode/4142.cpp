class Solution {
    int getSplitDiff(vector<vector<int>> &pos, string &letters, int splitPos) {
        int leftCount = 0, rightCount = 0;
        for (int i = letters[0] - 'a'; i <= letters[1] - 'a'; i++) {
            if (!pos[i].empty()) {
                leftCount += pos[i].front() <= splitPos;
                rightCount += splitPos < pos[i].back();
            }
        }
        return leftCount - rightCount;
    }

    int getSplitPos(int size, vector<vector<int>> &pos, string &letters) {
        int l = -1, r = size;
        while (l + 1 < r) {
            int m = l + (r - l) / 2;
            if (getSplitDiff(pos, letters, m) < 0)
                l = m;
            else
                r = m;
        }
        return getSplitDiff(pos, letters, r) ? -1 : r;
    }

public:
    vector<int> balancedSplits(string &s, vector<string> &queries) {
        vector<vector<int>> pos(26);
        for (int i = 0; i < s.size(); i++)
            pos[s[i] - 'a'].push_back(i);
        
        vector<int> res(queries.size());
        for (int i = 0; i < res.size(); i++)
            res[i] = getSplitPos(s.size(), pos, queries[i]);
        return res;
    }
};