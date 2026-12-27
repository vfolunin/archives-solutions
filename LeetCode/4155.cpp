class Solution {
public:
    long long countSubarrays(vector<int> &a) {
        map<pair<int, int>, int> count;
        long long res = 0;

        for (int i = 0; i < a.size(); i++) {
            map<pair<int, int>, int> nextCount;
            nextCount[{ a[i], a[i] }] = 1;

            for (auto [values, count] : count) {
                int gcdValue = gcd(values.first, a[i]);
                int andValue = values.second & a[i];
                nextCount[{ gcdValue, andValue }] += count;
            }

            count.swap(nextCount);

            for (auto [values, count] : count)
                if (values.first == values.second)
                    res += count;
        }
        
        return res;
    }
};