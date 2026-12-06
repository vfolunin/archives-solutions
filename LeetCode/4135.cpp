class Solution {
public:
    int minStepsToTarget(vector<vector<int>> &a, vector<int> &start) {
        int h = a.size(), w = a[0].size();

        vector<vector<int>> dist(h, vector<int>(w, 1e9));
        queue<pair<int, int>> q;

        dist[start[0]][start[1]] = 0;
        q.push({ start[0], start[1] });

        while (!q.empty()) {
            auto [y, x] = q.front();
            q.pop();

            static vector<int> dy = { -1, 0, 1, 0 };
            static vector<int> dx = { 0, 1, 0, -1 };
            for (int d = 0; d < dy.size(); d++) {
                if (!(a[y][x] & (1 << d)))
                    continue;
                
                int ty = y + dy[d];
                int tx = x + dx[d];
                if (ty < 0 || ty >= h || tx < 0 || tx >= w)
                    return dist[y][x] + 1;
                
                if (dist[ty][tx] > dist[y][x] + 1) {
                    dist[ty][tx] = dist[y][x] + 1;
                    q.push({ ty, tx });
                }
            }
        }

        return -1;
    }
};