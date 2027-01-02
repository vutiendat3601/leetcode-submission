class Solution {
public:
    bool isArraySpecial(vector<int>& nums) {
        bool ev = nums[0] & 1;
        for (auto& num : nums) {
            if (ev && !(num & 1) || (!ev && (num & 1)))
                return 0;
            ev = !ev;
        }
        return 1;
    }
};