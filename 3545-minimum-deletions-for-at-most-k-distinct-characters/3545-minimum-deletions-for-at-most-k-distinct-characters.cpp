
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        sort(freq.begin(), freq.end());

        int distinct = 0;
        for (int x : freq) {
            if (x > 0) distinct++;
        }

        int deletions = 0;

        for (int i = 0; i < 26 - k; i++) {
            if (freq[i] > 0) {
                deletions += freq[i];
            }
        }

        return deletions;
    }
};
