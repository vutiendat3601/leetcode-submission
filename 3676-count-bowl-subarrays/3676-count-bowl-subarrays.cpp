typedef long long ll;
class Solution {
public:
    ll bowlSubarrays(vector<int>& nums) {
        int n = nums.size();
        ll ans = 0;
        stack<int> st;
        for (int i = 0; i < n; i++) {
            if (st.size()) {
                while (st.size() && st.top() < nums[i])
                    st.pop(), ans++;
                if (!st.size())
                    ans--;
            }
            st.push(nums[i]);
        }

        return ans;
    }
};