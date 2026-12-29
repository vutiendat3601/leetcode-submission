class Solution {
public:
    int scoreOfParentheses(string s) {
        int n = s.size();
        stack<string> st;
        for (auto& c : s) {
            if (c == ')') {
                int point = 0;
                while (st.size() && st.top() != "(")
                    point += stoi(st.top()), st.pop();
                st.pop();
                point = point ? point * 2 : 1;
                st.push(to_string(point));
            } else {
                st.push(string(1, c));
            }
        }
        int ans = 0;
        while (st.size())
            ans += stoi(st.top()), st.pop();
        return ans;
    }
};