class Solution {
public:
    int secondHighest(string s) {
        int n = s.size(), fi = -1, se = -1;
        for (int i = 0; i < n; i++) {
            if ('0' <= s[i] && s[i] <= '9') {
                int num = s[i] - '0';
                if (num > fi)
                    se = fi, fi = num;
                else if (num < fi && num > se)
                    se = num;
            }
        }
        return se;
    }
};
