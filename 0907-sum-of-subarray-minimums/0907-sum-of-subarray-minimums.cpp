typedef long long ll;
class Solution {
public:
    int sumSubarrayMins(vector<int>& nums) {
        const int MOD = 1E9 + 7;
        int n = nums.size();
        ll ans = 0;
        stack<int> st;
        vector<int> prev_smaller(n, -1), next_smaller(n, n);
        for (int i = 0; i < n; i++) {
            while (st.size() && nums[st.top()] > nums[i])
                st.pop();
            prev_smaller[i] = st.size() ? st.top() : -1;
            st.push(i);
        }
        st = {};
        for (int i = n - 1; i >= 0; i--) {
            while (st.size() && nums[st.top()] >= nums[i])
                st.pop();
            next_smaller[i] = st.size() ? st.top() : n;
            st.push(i);
        }
        for (int i = 0; i < n; i++)
            ans = (ans + (ll)(i - prev_smaller[i]) * (next_smaller[i] - i) *
                             nums[i]) %
                  MOD;

        return ans;
    }
};