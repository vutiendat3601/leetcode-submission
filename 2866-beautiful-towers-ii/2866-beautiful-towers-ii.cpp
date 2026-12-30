typedef long long ll;
class Solution {
public:
    ll maximumSumOfHeights(vector<int>& maxHeights) {
        int n = maxHeights.size();
        vector<ll> ml(n, 0), mr(n, 0);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (st.size() && maxHeights[st.top()] > maxHeights[i])
                st.pop();
            if (st.size())
                ml[i] = (ll)(i - st.top()) * maxHeights[i] + ml[st.top()];
            else
                ml[i] = (ll)(i + 1) * maxHeights[i];
            st.push(i);
        }
        st = {};
        for (int i = n - 1; i >= 0; i--) {
            while (st.size() && maxHeights[st.top()] > maxHeights[i])
                st.pop();
            if (st.size())
                mr[i] = (ll)(st.top() - i) * maxHeights[i] + mr[st.top()];
            else
                mr[i] = (ll)(n - i) * maxHeights[i];
            st.push(i);
        }
        ll ans = 0;
        for (int i = 0; i < n; i++)
            ans = max(ans, ml[i] + mr[i] - maxHeights[i]);
        return ans;
    }
};