class Solution {
private:
    vector<string> infix_to_postfix(string s) {
        vector<string> ans;
        string num_str = "";
        stack<string> st;
        bool hasNumber = 0;
        for (auto& c : s) {
            if (isspace(c)) {
            } else if (c == '(') {
                st.push(string(1, c)), hasNumber = 0;
            } else if (isalnum(c)) {
                num_str += string(1, c);
            } else if (c == ')') {
                if (num_str.size())
                    ans.push_back(num_str), hasNumber = 1, num_str = "";
                while (st.size() && st.top() != "(")
                    ans.push_back(st.top()), st.pop();
                st.pop();
            } else {
                if (num_str.size())
                    ans.push_back(num_str), hasNumber = 1, num_str = "";
                if (c == '-' && !hasNumber)
                    ans.push_back("0");
                while (st.size() && st.top() != "(")
                    ans.push_back(st.top()), st.pop();
                st.push(string(1, c));
            }
        }

        if (num_str.size())
            ans.push_back(num_str), num_str = "";
        while (st.size())
            ans.push_back(st.top()), st.pop();
        return ans;
    }

public:
    int calculate(string s) {
        vector<string> exps = infix_to_postfix(s);
        stack<long> st;
        for (auto& exp : exps) {
            if (exp == "+" || exp == "-") {
                long a, b, ans = 0;
                b = st.top(), st.pop(), a = st.top(), st.pop();
                if (exp == "+")
                    ans = a + b;
                else if (exp == "-")
                    ans = a - b;
                st.push(ans);
            } else {
                st.push(stol(exp));
            }
        }
        return st.top();
    }
};
