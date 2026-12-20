class Solution {
public:
    long long maxScore(vector<vector<int>> &bonus, vector<vector<int>> &price, vector<int> &decay) {
        vector cost(bonus.size(), vector(3, vector<long long>(bonus.size() + 1, -1e18)));
        for (int cur = 0; cur < 3; cur++)
            cost[0][cur][1] = bonus[0][cur];

        for (int size = 0; size < bonus.size() - 1; size++) {
            for (int prev = 0; prev < 3; prev++) {
                for (int rep = 1; rep <= size + 1; rep++) {
                    if (cost[size][prev][rep] == -1e18)
                        continue;

                    for (int cur = 0; cur < 3; cur++) {
                        if (prev == cur)
                            cost[size + 1][cur][rep + 1] = max(cost[size + 1][cur][rep + 1], cost[size][prev][rep] + bonus[size + 1][cur] - decay[cur] * rep);
                        else
                            cost[size + 1][cur][1] = max(cost[size + 1][cur][1], cost[size][prev][rep] + bonus[size + 1][cur] - price[prev][cur]);
                    }
                }
            }
        }

        long long res = -1e18;
        for (int cur = 0; cur < 3; cur++)
            for (int rep = 0; rep <= bonus.size(); rep++)
                res = max(res, cost.back()[cur][rep]);
        return res;
    }
};