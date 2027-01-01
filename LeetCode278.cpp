// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1, right = n;

        while (left < right) {
            int mid = left + (right - left) / 2;  // avoids overflow

            if (isBadVersion(mid)) {
                right = mid;      // mid could be the first bad version
            } else {
                left = mid + 1;   // first bad version is after mid
            }
        }

        return left;
    }
};