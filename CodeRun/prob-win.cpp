#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
#include <map>
#include <string>
using namespace std;

long long binPow(long long x, long long p, long long mod) {
    if (!p)
        return 1 % mod;
    if (p % 2)
        return binPow(x, p - 1, mod) * x % mod;
    long long r = binPow(x, p / 2, mod);
    return r * r % mod;
}

long long inv(long long x, long long mod) {
    return binPow(x, mod - 2, mod);
}

int solve(int size, int sizeA, int sizeB) {
    if (sizeA > sizeB)
        swap(sizeA, sizeB);

    const long long MOD = 1e9 + 7;
    long long res = 1;
    for (int i = 1; i <= sizeA; i++)
        res = res * i % MOD * inv(sizeB + i, MOD) % MOD;
    return res;
}