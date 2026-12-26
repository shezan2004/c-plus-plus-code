class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        // pre[i]: number of t chars consumed to greedily match s[0..i-1]; INF if impossible
        vector<int> pre(n + 1, INT_MAX);
        pre[0] = 0;
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            if (j == m) break;
            j++;
            pre[i + 1] = j;
        }

        // s fully matches without any change
        if (pre[n] != INT_MAX) return true;

        // suf[i]: leftmost t index such that s[i..n-1] matches within t[suf[i]..m-1]; -1 if impossible
        vector<int> suf(n + 1, -1);
        suf[n] = m;
        j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            suf[i] = j;
            j--;
        }

        // choose index i to replace: prefix s[0..i-1], suffix s[i+1..]
        for (int i = 0; i < n; i++) {
            if (pre[i] == INT_MAX || suf[i + 1] == -1) continue;
            if (pre[i] < suf[i + 1]) return true;
        }
        return false;
    }
};