class Solution {
    int reverse(int value) {
        string s = to_string(value);
        return stoi(string(s.rbegin(), s.rend()));
    }

public:
    int findMirrorException(vector<int> &a) {
        unordered_set<int> values(a.begin(), a.end());
        for (int value : values)
            if (!values.contains(reverse(value)))
                return value;
        return -1;
    }
};