class Solution {
    vector<int> getPrimes(int n) {
        vector<int> minDivisor(n + 1), primes;

        for (int i = 2; i < minDivisor.size(); i++) {
            if (!minDivisor[i]) {
                minDivisor[i] = i;
                primes.push_back(i);
            }
            for (int j = 0; j < primes.size() && primes[j] <= minDivisor[i] && 1LL * i * primes[j] < minDivisor.size(); j++)
                minDivisor[i * primes[j]] = primes[j];
        }

        return primes;
    }

    bool isPrime(int n) {
        static vector<int> primes = getPrimes(1e7);
        return binary_search(primes.begin(), primes.end(), n);
    }

public:
    int longestGoodSubsequence(vector<int> &a) {
        vector<int> size(a.size(), 1);
        for (int i = 1; i < a.size(); i++)
            for (int j = 0; j < i; j++)
                if (isPrime(abs(a[j] - a[i])))
                    size[i] = max(size[i], size[j] + 1);
        return *max_element(size.begin(), size.end());
    }
};