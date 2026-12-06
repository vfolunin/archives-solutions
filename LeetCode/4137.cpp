class Solution {
public:
    int sortArray(vector<int> &a, vector<int> &len, vector<int> &price) {
        map<vector<int>, int> dist;
        set<pair<int, vector<int>>> q;

        dist[a] = 0;
        q.insert({ dist[a], a });

        while (!q.empty()) {
            vector<int> v = q.begin()->second;
            q.erase(q.begin());

            if (is_sorted(v.begin(), v.end()))
                return dist[v];

            for (int i = 0; i < len.size(); i++) {
                vector<int> to = v;
                reverse(to.begin(), to.begin() + len[i]);

                if (!dist.contains(to) || dist[to] > dist[v] + price[i]) {
                    q.erase({ dist[to], to });
                    dist[to] = dist[v] + price[i];
                    q.insert({ dist[to], to });
                }
            }
        }

        return -1;
    }
};