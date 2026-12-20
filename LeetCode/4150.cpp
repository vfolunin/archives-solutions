class Solution {
public:
    int countGoodArrays(vector<int> &a) {
        const int MOD = 1e9 + 7;
        vector<vector<int>> ways(a.size(), vector<int>(101));
        
        for (int value = 1; value <= a[0]; value++)
            ways[0][value] = 1;
        
        for (int i = 1; i < a.size(); i++)
            for (int value = 1; value <= a[i]; value++)
                for (int prevValue : { value - 1, value, value + 1 })
                    if (1 <= prevValue && prevValue <= 100)
                        ways[i][value] = (ways[i][value] + ways[i - 1][prevValue]) % MOD;
        
        int res = 0;
        for (int value = 1; value <= a.back(); value++)
            res = (res + ways.back()[value]) % MOD;
        return res;
    }
};