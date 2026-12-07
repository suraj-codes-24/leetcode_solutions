class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            // Skip empty spots and already-placed food buckets
            if (hamsters[i] != 'H') continue;

            // 1. Already fed by a bucket on the left
            if (i > 0 && hamsters[i - 1] == 'F') {
                continue;
            }
            // 2. Greedy choice: place a bucket on the right if available
            //    (can also feed a hamster at i + 2)
            else if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'F';
                count++;
            }
            // 3. Fallback: right is unavailable, so place a bucket on the left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'F';
                count++;
            }
            // 4. Trapped hamster: neither adjacent spot can hold a bucket
            else {
                return -1;
            }
        }

        return count;
    }
};