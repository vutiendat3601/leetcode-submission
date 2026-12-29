class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, -1);
        vector<bool> visited(n, 0);
        stack<int> st;
        for (int i = 0; i < n * 2; i++) {
            if (st.size()) {
                while (st.size() && nums[st.top()] < nums[i % n])
                    ans[st.top()] = nums[i % n], st.pop();
                if (!visited[i % n])
                    st.push(i % n), visited[i % n] = 1;
            } else {
                if (!visited[i % n])
                    st.push(i % n), visited[i % n] = 1;
            }
        }
        return ans;
    }
};

/**
 * 3
 * 2 3 4
 *
 */