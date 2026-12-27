class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        int n = nums.size(), second = INT_MIN;
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            if (nums[i] < second)
                return 1;
            while (st.size() && st.top() < nums[i])
                second = st.top(), st.pop();
            st.push(nums[i]);
        }
        return 0;
    }
};