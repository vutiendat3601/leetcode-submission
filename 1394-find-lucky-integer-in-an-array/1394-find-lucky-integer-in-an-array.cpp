class Solution {
public:
    int findLucky(vector<int>& nums) {
        vector<int> cnt(501, 0);
        for (auto& num : nums)
            cnt[num]++;
        int ans = -1;
        for (int i = 1; i <= 500; i++)
            if (cnt[i] == i)
                ans = i;
        return ans;
    }
};