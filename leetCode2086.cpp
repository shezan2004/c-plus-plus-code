class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size(), count = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') continue;

            // already fed by a bucket placed on its left
            if (i > 0 && hamsters[i - 1] == 'B') continue;

            // prefer right
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                count++;
            }
            // otherwise try left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                count++;
            }
            // no spot available
            else {
                return -1;
            }
        }
        return count;
    }
};class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size(), count = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') continue;

            // already fed by a bucket placed on its left
            if (i > 0 && hamsters[i - 1] == 'B') continue;

            // prefer right
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                count++;
            }
            // otherwise try left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                count++;
            }
            // no spot available
            else {
                return -1;
            }
        }
        return count;
    }
};