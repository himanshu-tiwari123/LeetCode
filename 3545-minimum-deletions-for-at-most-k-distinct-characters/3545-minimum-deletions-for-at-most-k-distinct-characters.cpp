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

        sort(freq.begin(), freq.end());

        return accumulate(freq.begin(), freq.end() - k, 0);
    }
};