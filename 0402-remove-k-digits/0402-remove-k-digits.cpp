class Solution {
public:
    string removeKdigits(string num, int k) {
        int n = num.size(), len = n - k;
        stack<char> st;
        for (int i = 0; i < n; i++) {
            char c = num[i];
            while (st.size() && st.size() + n - i > len && st.top() > c)
                st.pop();
            if (st.size() < len)
                st.push(c);
        }
        string tmp;
        tmp.resize(st.size());
        int z = 0;
        while (st.size())
            tmp[z++] = st.top(), st.pop();
        reverse(tmp.begin(), tmp.end());
        z = 0;
        while (z < tmp.size() && tmp[z] == '0')
            z++;
        if (z >= tmp.size())
            return "0";
        return tmp.substr(z);
    }
};
