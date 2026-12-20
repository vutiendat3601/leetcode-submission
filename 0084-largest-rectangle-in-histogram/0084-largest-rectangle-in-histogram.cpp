class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size(), ans = 0;
        vector<int> lmx(n), rmx(n);
        stack<int> lst, rst;
        lmx[0] = 0, rmx[n - 1] = n - 1;
        lst.push(0), rst.push(n - 1);
        for (int i = 1; i < n; i++) {
            lmx[i] = i, rmx[n - 1 - i] = n - 1 - i;

            while (lst.size() && heights[lst.top()] >= heights[i])
                lmx[i] = lmx[lst.top()], lst.pop();
            lst.push(i);

            while (rst.size() && heights[rst.top()] >= heights[n - 1 - i])
                rmx[n - 1 - i] = rmx[rst.top()], rst.pop();
            rst.push(n - 1 - i);
        }
        for (int i = 0; i < n; i++)
            ans = max(ans, heights[i] * (rmx[i] - lmx[i] + 1));
        return ans;
    }
};

/*
[0,0,2,3,2,5]
1|4|5

*/