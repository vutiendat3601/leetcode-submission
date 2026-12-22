class Solution {
public:
    string removeKdigits(string num, int k) {
        int n = num.size(), len = n - k;
        stack<char> st;
        for (int i = 0; i < n; i++) {
            char c = num[i];
            while (st.size() && st.size() + n - i > len && c < st.top())
                st.pop();
            if (st.size() < len)
                st.push(c);
        }

        string ans;
        ans.resize(st.size());
        int z = st.size() - 1;
        while (st.size())
            ans[z--] = st.top(), st.pop();
        z = 0;
        while (z < ans.size() && ans[z] == '0')
            z++;
        ans = ans.substr(z);
        return ans == "" ? "0" : ans;
    }
};
