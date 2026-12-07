class Solution {
public:
    int minimumBuckets(string hamsters) {
        // Step 1: Initialize the bucket counter and last bucket position.
        int answer = 0;
        int lastBucket = -2;
        int n = hamsters.size();

        // Step 2: Traverse all positions from left to right.
        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') {
                continue;
            }

            // Step 3: Skip hamsters already fed by the previous bucket.
            if (lastBucket == i - 1) {
                continue;
            }

            // Step 4: Prefer placing a bucket on the right.
            if (i + 1 < n && hamsters[i + 1] == '.') {
                lastBucket = i + 1;
                answer++;
            }

            // Step 5: Otherwise, place a bucket on the left.
            else if (i > 0 && hamsters[i - 1] == '.') {
                lastBucket = i - 1;
                answer++;
            }

            // Step 6: Return -1 if the hamster cannot be fed.
            else {
                return -1;
            }
        }

        // Step 7: Return the minimum number of buckets.
        return answer;
    }
};