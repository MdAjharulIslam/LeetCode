class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char ch : s) freq[ch - 'a']++;

        vector<int> letters;
        for (int i = 0; i < 26; i++)
            if (freq[i] > 0) letters.push_back(freq[i]);

        int d = letters.size(), total = s.size(), best = total;

        for (int mask = 0; mask < (1 << d); mask++) {
            if (__builtin_popcount(mask) > k) continue;
            int kept = 0;
            for (int i = 0; i < d; i++)
                if (mask >> i & 1) kept += letters[i];
            best = min(best, total - kept);
        }

        return best;
    }
};