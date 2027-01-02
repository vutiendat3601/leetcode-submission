class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size(), i = 0, last = INT_MIN;

        while (i < n) {
            if (nums[i] < last)
                break;
            last = nums[i], i++;
        }
        last = INT_MIN;
        while (i < n && last <= nums[i] && nums[i] <= nums[0])
            last = nums[i], i++;
        return i >= n;
    }
};