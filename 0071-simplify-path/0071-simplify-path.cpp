class Solution {
public:
    string simplifyPath(string path) {
        stack<string> st;
        stringstream ss(path);
        string token;
        while (getline(ss, token, '/')) {
            if (token == "..") {
                if (st.size())
                    st.pop();
            } else if (token == "" || token == ".") {
            } else {
                st.push(token);
            }
        }
        string ans = "";
        while (st.size())
            ans = "/" + st.top() + ans, st.pop();

        return ans == "" ? "/" : ans;
    }
};

/**
 * ..
 **/