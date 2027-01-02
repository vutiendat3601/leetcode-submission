class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int n = nums.size();
        bool down = 1, up = 1;
        for (int i = 1; i < n; i++) {
            up = up && nums[i] >= nums[i - 1],
            down = down && nums[i] <= nums[i - 1];
            if (!up && !down)
                return 0;
        }
        return 1;
    }
};