class Solution {
public:
    string reverseParentheses(string s) {
        int n = s.size();
        stack<string> st;
        for (auto& c : s) {
            if (c != ')') {
                st.push(string(1, c));
            } else {
                string str;
                while (st.size() && st.top() != "(")
                    str = st.top() + str, st.pop();
                st.pop();
                reverse(str.begin(), str.end());
                st.push(str);
            }
        }
        string ans;
        while (st.size())
            ans = st.top() + ans, st.pop();
        return ans;
    }
};