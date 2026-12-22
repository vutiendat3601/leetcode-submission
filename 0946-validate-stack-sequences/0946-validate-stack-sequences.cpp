class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int> st;
        int n = pushed.size(), i = 0;
        for (auto& push : pushed) {
            st.push(push);
            while (st.size() && i < n && st.top() == popped[i])
                i++, st.pop();
        }
        return i >= n;
    }
};