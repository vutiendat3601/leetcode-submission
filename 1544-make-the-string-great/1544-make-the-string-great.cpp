class Solution {
public:
    string makeGood(string s) {
        int n = s.size();
        string ans = "";
        stack<char> st;
        for (int i = n - 1; i >= 0; i--) {
            char c = s[i];
            if (st.size() && ((st.top() + 32) == c || (st.top() - 32) == c))
                st.pop();
            else
                st.push(c);
        }
        while (st.size())
            ans += st.top(), st.pop();

        return ans;
    }
};