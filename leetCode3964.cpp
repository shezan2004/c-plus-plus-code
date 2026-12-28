class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                diff[max(0, i - lights[i])]++;
                diff[min(n - 1, i + lights[i]) + 1]--;
            }
        }
        // Prefix sum: diff[i] = number of bulbs lighting position i
        for (int i = 1; i < n; i++) diff[i] += diff[i - 1];

        int count = 0;
        for (int i = 0; i < n; ) {
            if (diff[i] > 0) {
                i++;
            } else {
                count++;   // place a bulb at i+1 (or at i if i is last)
                i += 3;    // covers i, i+1, i+2
            }
        }
        return count;
    }
};