class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size(), n2 = n * n, target = n2 * (n2 + 1) / 2, sum = 0;
        vector<int> cnt(n2 + 1, 0);
        for (auto& r : grid)
            for (auto& c : r)
                cnt[c]++, sum += c;
        for (int i = 1; i <= n2; i++) {
            if (cnt[i] > 1)
                return {i, target - (sum - i)};
        }
        return {};
    }
};
