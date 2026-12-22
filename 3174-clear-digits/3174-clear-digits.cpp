class Solution {
public:
    string clearDigits(string s) {
        stack<char> st;
        for (auto& c : s) {
            if (st.size()) {
                if (isdigit(c) && !isdigit(st.top()))
                    st.pop();
                else
                    st.push(c);
            } else {
                st.push(c);
            }
        }
        string ans = "";
        while (st.size())
            ans = st.top() + ans, st.pop();
        return ans;
    }
};