class Solution {
public:
    string makeGood(string s) {
        int n = s.size();
        string ans = "";
        stack<char> st;
        for (auto& c : s) {
            if (st.size() && ((st.top() + 32) == c || (st.top() - 32) == c))
                st.pop();
            else
                st.push(c);
        }
        while (st.size())
            ans = st.top() + ans, st.pop();

        return ans;
    }
};