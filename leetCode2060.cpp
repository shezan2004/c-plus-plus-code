class Solution {
    string a, b;
    int n, m;
    bitset<2000> seen[41][41];

    bool dfs(int i, int j, int d) {
        if (i == n && j == m) return d == 0;
        if (seen[i][j][d + 1000]) return false;
        seen[i][j][d + 1000] = true;

        // advance s1
        if (d <= 0 && i < n) {
            if (isdigit(a[i])) {
                int num = 0;
                for (int k = i; k < n && isdigit(a[k]); k++) {
                    num = num * 10 + (a[k] - '0');
                    if (dfs(k + 1, j, d + num)) return true;
                }
            } else if (d < 0) {
                if (dfs(i + 1, j, d + 1)) return true;
            }
        }

        // advance s2
        if (d >= 0 && j < m) {
            if (isdigit(b[j])) {
                int num = 0;
                for (int k = j; k < m && isdigit(b[k]); k++) {
                    num = num * 10 + (b[k] - '0');
                    if (dfs(i, k + 1, d - num)) return true;
                }
            } else if (d > 0) {
                if (dfs(i, j + 1, d - 1)) return true;
            }
        }

        // literal match (a[i] == b[j] and a[i] is a letter)
        if (d == 0 && i < n && j < m && isalpha(a[i]) && a[i] == b[j])
            return dfs(i + 1, j + 1, 0);

        return false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n = a.size();
        m = b.size();
        return dfs(0, 0, 0);
    }
};