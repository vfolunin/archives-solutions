struct Query {
    int l, r, index;

    bool operator < (const Query &that) const {
        return r < that.r;
    }
};

struct SegmentTree {
    int size;
    vector<long long> t, tAdd;

    void push(int v, int vl, int vr) {
        if (tAdd[v]) {
            t[v] += (vr - vl + 1) * tAdd[v];
            if (vl < vr) {
                tAdd[2 * v + 1] += tAdd[v];
                tAdd[2 * v + 2] += tAdd[v];
            }
            tAdd[v] = 0;
        }
    }

    long long query(int v, int vl, int vr, int l, int r) {
        push(v, vl, vr);
        if (vr < l || r < vl)
            return 0;
        if (l <= vl && vr <= r)
            return t[v];
        int vm = vl + (vr - vl) / 2;
        long long ql = query(2 * v + 1, vl, vm, l, r);
        long long qr = query(2 * v + 2, vm + 1, vr, l, r);
        return ql + qr;
    }

    void modify(int v, int vl, int vr, int l, int r, int value) {
        push(v, vl, vr);
        if (vr < l || r < vl)
            return;
        if (l <= vl && vr <= r) {
            tAdd[v] += value;
            push(v, vl, vr);
            return;
        }
        int vm = vl + (vr - vl) / 2;
        modify(2 * v + 1, vl, vm, l, r, value);
        modify(2 * v + 2, vm + 1, vr, l, r, value);
        t[v] = t[2 * v + 1] + t[2 * v + 2];
    }

    SegmentTree(int size) : size(size), t(4 * size), tAdd(4 * size) {}

    long long getSum(int l, int r) {
        return query(0, 0, size - 1, l, r);
    }

    void addValue(int l, int r, int value) {
        modify(0, 0, size - 1, l, r, value);
    }
};

class Solution {
public:
    vector<long long> countSubarrays(vector<int> &a, vector<vector<int>> &queryData) {
        vector<Query> queries;
        for (int i = 0; i < queryData.size(); i++)
            queries.push_back({ queryData[i][0], queryData[i][1], i });
        sort(queries.begin(), queries.end());

        SegmentTree segmentTree(a.size());
        map<pair<int, int>, pair<int, int>> starts;
        vector<long long> res(queries.size());

        for (int i = 0, qi = 0; i < a.size(); i++) {
            map<pair<int, int>, pair<int, int>> nextStarts;
            nextStarts[{ a[i], a[i] }] = { i, i };

            for (auto [values, starts] : starts) {
                int gcdValue = gcd(values.first, a[i]);
                int andValue = values.second & a[i];
                
                if (auto it = nextStarts.find({ gcdValue, andValue }); it != nextStarts.end()) {
                    it->second.first = min(it->second.first, starts.first);
                    it->second.second = max(it->second.second, starts.second);
                } else {
                    nextStarts[{ gcdValue, andValue }] = starts;
                }
            }

            starts.swap(nextStarts);

            for (auto [values, starts] : starts)
                if (values.first == values.second)
                    segmentTree.addValue(starts.first, starts.second, 1);
            
            for (; qi < queries.size() && queries[qi].r == i; qi++)
                res[queries[qi].index] = segmentTree.getSum(queries[qi].l, queries[qi].r);
        }

        return res;
    }
};