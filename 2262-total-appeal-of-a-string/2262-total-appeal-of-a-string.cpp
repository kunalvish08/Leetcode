class Solution {
public:
     long long appealSum(string s) {
        vector<int> last(26, -1);

        long long curr = 0;
        long long total = 0;

        for(int i = 0; i < s.size(); i++) {
            int index = s[i] - 'a';

            curr += i - last[index];

            total += curr;

            last[index] = i;
        }

        return total;
    }
};