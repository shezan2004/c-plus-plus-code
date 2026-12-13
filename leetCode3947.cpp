class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<long long> cnt(n + 1, 0), mult(n + 1, 0);
        for (auto &it : items) cnt[it[0]]++;
        for (int f = 1; f <= n; f++)
            for (int k = f; k <= n; k += f)
                mult[f] += cnt[k];

        long long m = LLONG_MAX;
        for (auto &it : items) m = min(m, (long long)it[1]);

        vector<pair<long long, long long>> v; // price, d
        v.reserve(n);
        for (auto &it : items)
            v.push_back({it[1], mult[it[0]] - 1});
        sort(v.begin(), v.end());

        long long R = budget, total = 0;
        for (auto &[p, d] : v) {
            if (p > 2 * m) break;
            long long k = min(d, R / p);
            total += 2 * k;
            R -= k * p;
            if (k < d) break;
        }
        total += R / m;
        return (int)total;
    }
};