class Solution {
public:
    int maxChunksToSorted(vector<int>& nums) {
        stack<pair<int, int>> st;
        for (auto& num : nums) {
            int mn = num, mx = num;
            while (st.size() && num < st.top().second)
                mn = min(mn, st.top().first), mx = max(mx, st.top().second),
                st.pop();

            st.push({mn, mx});
        }
        return st.size();
    }
};

/*
5,4,3,2,1
4 3 2 1 5

5 10 3 4 6 7
3 10
*/