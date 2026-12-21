class Solution {
public:
    string removeStars(string s) {
        int n = s.size();
        string ans = "";
        stack<char> st;

        for (auto& c : s) {
            if (c == '*')
                st.pop();
            else
                st.push(c);
        }
        ans.reserve(n);
        while (st.size())
            ans.append(1, st.top()), st.pop();
        reverse(ans.begin(), ans.end());
        return ans;
    }
};