class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int> freq(26, 0);

        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        int distinct_chars = freq.size() - count(freq.begin(), freq.end(), 0);

        if (k > distinct_chars) {
            return 0;
        }

        // cout << distinct_chars << "\n";

        int to_remove = distinct_chars - k;

        sort(freq.begin(), freq.end());

        int ans = 0;

        for (int i = 0; i < 26; i++) {
            // cout << freq[i] << " ";
            if (freq[i] > 0 and to_remove) {
                ans += freq[i];
                to_remove--;
            }
        }

        return ans;
    }
};