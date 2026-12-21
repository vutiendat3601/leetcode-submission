class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n = prices.size();
        vector<int> ans(n);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            ans[i] = prices[i];
            while (st.size() && prices[st.top()] >= prices[i])
                ans[st.top()] -= prices[i], st.pop();
            st.push(i);
        }
        return ans;
    }
};