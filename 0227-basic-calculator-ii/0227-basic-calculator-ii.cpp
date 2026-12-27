class Solution {
private:
    int priority(string op) {
        if (op == "+" || op == "-")
            return 0;
        return 1;
    }

    vector<string> infix_to_postfix(string s) {
        vector<string> exp;
        stack<string> st;
        string num_str = "";
        for (auto& c : s) {
            string c_str = string(1, c);
            if (isspace(c)) {
            } else if (isalnum(c)) {
                num_str += c;
            } else {
                if (num_str.size())
                    exp.push_back(num_str), num_str = "";
                while (st.size() && priority(st.top()) >= priority(c_str))
                    exp.push_back(st.top()), st.pop();
                st.push(c_str);
            }
        }
        if (num_str.size())
            exp.push_back(num_str), num_str = "";
        while (st.size())
            exp.push_back(st.top()), st.pop();
        return exp;
    }

public:
    int calculate(string s) {
        int n = s.size(), ans = 0;
        vector<string> exp = infix_to_postfix(s);
        stack<int> st;
        for (auto& e : exp) {
            if (e == "+" || e == "-" || e == "*" || e == "/") {
                int a, b;
                b = st.top(), st.pop(), a = st.top(), st.pop();
                int res = 0;
                if (e == "+")
                    res = a + b;
                else if (e == "-")
                    res = a - b;
                else if (e == "*")
                    res = a * b;
                else if (e == "/")
                    res = a / b;
                st.push(res);
            } else {
                st.push(stoi(e));
            }
        }
        return st.top();
    }
};