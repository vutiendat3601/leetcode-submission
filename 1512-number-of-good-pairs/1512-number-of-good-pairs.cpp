class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int, int> cnt;
        for (auto& num : nums)
            cnt[num]++;
        int ans = 0;
        for (auto [_k, v] : cnt)
            if (v > 1)
                ans += v * (v - 1) / 2;
        return ans;
    }
};