class Solution {
public:
    string countOfAtoms(string s) {
        int n = s.size(), i = 0;
        stack<pair<string, int>> st;
        map<string, int> atom;

        while (i < n) {
            if (isupper(s[i])) {
                string name = string(1, s[i++]);
                while (i < n && isalpha(s[i]) && islower(s[i]))
                    name += s[i++];
                st.push({name, 1});
            } else if (s[i] == '(') {
                st.push({string(1, s[i++]), 0});
            } else if (isdigit(s[i])) {
                int val = 0;
                while (i < n && isdigit(s[i]))
                    val *= 10, val += s[i++] - '0';
                st.top().second = val;
            } else if (s[i] == ')') {
                i++;
                int val = 0;
                while (i < n && isdigit(s[i]))
                    val *= 10, val += s[i++] - '0';
                stack<pair<string, int>> st2;
                while (st.size() && st.top().first != "(")
                    st.top().second *= val ? val : 1, st2.push(st.top()), st.pop();
                st.pop();
                while (st2.size())
                    st.push(st2.top()), st2.pop();
            }
        }
        while (st.size())
            atom[st.top().first] += st.top().second, st.pop();
        string ans = "";
        for (auto& [a, c] : atom)
            ans += a + (c > 1 ? to_string(c) : "");
        return ans;
    }
};
