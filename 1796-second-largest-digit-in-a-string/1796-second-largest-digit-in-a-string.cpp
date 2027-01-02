class Solution {
public:
    int secondHighest(string s) {
        int first_max = -1, second_max = -1;

        // 0 7 7   f_m = 0 , s_m = -1

        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                int v = s[i] - '0';
                if (v > first_max) {
                    second_max = first_max;
                    first_max = v;
                } else if (v < first_max and v > second_max) {
                    second_max = v;
                }
            }
        }

        return second_max == first_max ? -1 : second_max;
    }
};