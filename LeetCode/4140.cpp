class Solution {
    int digitSum(int n) {
        int sum = 0;
        while (n) {
            sum += n % 10;
            n /= 10;
        }
        return sum;
    }

public:
    long long countPairs(vector<int> &a, int threshold) {
        unordered_map<int, vector<int>> pos;
        for (int i = 0; i < a.size(); i++)
            pos[digitSum(a[i])].push_back(i);
        
        long long res = 0;
        for (auto &[_, pos] : pos) {
            for (int l = 0, r = 0; r < pos.size(); r++) {
                while (pos[l] + threshold <= pos[r])
                    l++;
                res += l;
            }
        }
        return res;
    }
};