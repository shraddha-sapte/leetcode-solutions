
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H')
                continue;

            // Already has a bucket on the left
            if (i > 0 && hamsters[i - 1] == 'B')
                continue;

            // Place bucket on the right
            if (i + 1 < n && hamsters[i + 1] == '.') {
                count++;
                hamsters[i + 1] = 'B';
            }
            // Otherwise place bucket on the left
            else if (i > 0 && hamsters[i - 1] == '.') {
                count++;
                hamsters[i - 1] = 'B';
            }
            else {
                return -1;
            }
        }

        return count;
    }
};
