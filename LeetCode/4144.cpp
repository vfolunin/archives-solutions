class Solution {
public:
    double extremumRatioSum(vector<int> &a) {
        double res = 0;
        for (int l = 0; l < a.size(); l++) {
            double minValue = a[l], maxValue = a[l];
            for (int r = l; r < a.size(); r++) {
                minValue = min<double>(minValue, a[r]);
                maxValue = max<double>(maxValue, a[r]);
                res += maxValue / minValue;
            }
        }
        return res;
    }
};