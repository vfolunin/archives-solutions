class Solution {
public:
    int countValidStrings(int size, int delta) {
        const long long MOD = 1e9 + 7;
        long long res = 1;
        for (int i = 0; i < size; i++)
            res = res * (i < delta ? 26 : 25) % MOD;
        return res;
    }
};