class Solution {
    bool check(vector<int> &a, long long badSum) {
        long long sum = 0;
        for (int value : a) {
            sum += value;
            if (sum == badSum)
                return 0;
        }
        return 1;
    }

public:
    vector<int> rearrangeArray(vector<int> &a, long long badSum) {
        sort(a.begin(), a.end());
        
        for (int i = 0; i < 10; i++) {
            if (check(a, badSum))
                return a;
            rotate(a.begin(), a.begin() + 1, a.end());
        }

        return {};
    }
};