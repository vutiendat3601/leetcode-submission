class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> st;
        for (auto& c : s) {
            if (st.size()) {
                if (st.top() == c)
                    st.pop();
                else
                    st.push(c);
            } else {
                st.push(c);
            }
        }
        string ans = "";
        ans.resize(st.size());
        int i = st.size() - 1;
        while (st.size())
            ans[i--] = st.top(), st.pop();
        return ans;
    }
};