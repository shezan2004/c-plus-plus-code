class Solution {
public:
    vector<int> parent;

    int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        for (auto& p : pairs) {
            int a = find(p[0]), b = find(p[1]);
            if (a != b) parent[a] = b;
        }

        // Group indices by root (indices are collected in ascending order)
        vector<vector<int>> groups(n);
        for (int i = 0; i < n; i++) {
            groups[find(i)].push_back(i);
        }

        for (int r = 0; r < n; r++) {
            if (groups[r].size() <= 1) continue;
            string chars;
            for (int idx : groups[r]) chars += s[idx];
            sort(chars.begin(), chars.end());
            for (int k = 0; k < (int)groups[r].size(); k++) {
                s[groups[r][k]] = chars[k];
            }
        }
        return s;
    }
};