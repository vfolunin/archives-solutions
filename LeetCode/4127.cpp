class Solution {
public:
    long long maxRevenue(vector<int> &pos, vector<int> &price, int gap, long long factor) {
        vector cost(pos.size(), vector<long long>(3, -1e18));
        long long res = 0;

        cost[0][0] = price[0];
        cost[0][1] = price[0] * factor;
        res = max({ res, cost[0][0], cost[0][1] });

        for (int l0 = -1, l1 = -1, r = 1; r < pos.size(); r++) {
            while (pos[r] - pos[l0 + 1] >= gap)
                l0++;
            while (pos[r] - pos[l1 + 1] >= gap * 2)
                l1++;
            
            cost[r][0] = max(cost[r - 1][0], (l0 >= 0 ? cost[l0][0] : 0) + price[r]);
            cost[r][1] = max(cost[r - 1][1], (l1 >= 0 ? cost[l1][0] : 0) + price[r] * factor);
            cost[r][2] = cost[r - 1][2];
            if (l1 >= 0)
                cost[r][2] = max(cost[r][2], cost[l1][1] + price[r]);
            if (l0 >= 0 && cost[l0][2] != -1e18)
                cost[r][2] = max(cost[r][2], cost[l0][2] + price[r]);

            res = max({ res, cost[r][0], cost[r][1], cost[r][2] });
        }

        return res;
    }
};