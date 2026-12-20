class Solution {
public:
    int countSubarrays(vector<int> &a) {
        unordered_map<int, int> count;
        for (int value : a)
            count[value]++;
        
        int res = 0;
        for (auto &[_, count] : count)
            res += count - 1;
        return res;
    }
};