
class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        int n = nums.size(), mxi1 = -1, mxi2 = -1, mni1 = -1, mni2 = -1;
        for (int i = 0; i < n; i++) {
            if (mxi1 == -1 || nums[i] > nums[mxi1])
                mxi2 = mxi1, mxi1 = i;
            else if (mxi2 == -1 || nums[i] > nums[mxi2])
                mxi2 = i;
        }
        for (int i = 0; i < n; i++) {
            if (i == mxi1 || i == mxi2)
                continue;
            if (mni1 == -1 || nums[i] < nums[mni1])
                mni2 = mni1, mni1 = i;
            else if (mni2 == -1 || nums[i] < nums[mni2])
                mni2 = i;
        }
        return nums[mxi1] * nums[mxi2] - nums[mni1] * nums[mni2];
    }
};