class Solution {
public:
    long long extremumRatioSum(vector<int> &a) {
        int row = 1;
        long long res = 1;
        for (int i = 1; i < a.size(); i++) {
            if (a[i - 1] == a[i])
                row++;
            else
                row = 1;
            res += row;
        }
        return res;
    }
};