class Solution {
public:
    string removeOuterParentheses(string s) {
        stack<pair<char, int>> st;
        for (auto& c : s) {
            if (st.size()) {
                auto [lc, lv] = st.top();
                if (lc == '(' && c == ')')
                    st.push({c, lv});
                else if (lc == ')' && c == ')')
                    st.push({c, lv - 1});
                else if (lc == ')' && c == '(')
                    st.push({c, lv});
                else
                    st.push({c, lv + 1});
            } else {
                st.push({c, 0});
            }
        }
        string ans = "";
        while (st.size()) {
            auto [c, lv] = st.top();
            if (lv)
                ans = c + ans;
            st.pop();
        }
        return ans;
    }
};