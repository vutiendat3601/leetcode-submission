typedef long long ll;
class Solution {
public:
    long long maximumSumOfHeights(vector<int>& heights) {
        int n = heights.size();
        vector<ll> ml(n, 0), mr(n, 0);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (st.size() && heights[st.top()] > heights[i])
                st.pop();
            if (st.size())
                ml[i] = (ll)(i - st.top()) * heights[i] + ml[st.top()];
            else
                ml[i] = (ll)(i + 1) * heights[i];
            st.push(i);
        }
        st = {};
        for (int i = n - 1; i >= 0; i--) {
            while (st.size() && heights[st.top()] > heights[i])
                st.pop();
            if (st.size())
                mr[i] = (ll)(st.top() - i) * heights[i] + mr[st.top()];
            else
                mr[i] = (ll)(n - i) * heights[i];
            st.push(i);
        }
        ll ans = 0;
        for (int i = 0; i < n; i++)
            ans = max(ans, ml[i] + mr[i] - heights[i]);
        return ans;
    }
};
