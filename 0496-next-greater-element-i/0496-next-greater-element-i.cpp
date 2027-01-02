class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> idx;
        vector<int> ans(nums1.size(), -1);
        for (int i = 0; i < nums1.size(); i++)
            idx[nums1[i]] = i;
        stack<int> st;
        for (auto& num : nums2) {
            while (st.size() && st.top() < num) {
                if (idx.count(st.top()))
                    ans[idx[st.top()]] = num;
                st.pop();
            }
            st.push(num);
        }
        return ans;
    }
};