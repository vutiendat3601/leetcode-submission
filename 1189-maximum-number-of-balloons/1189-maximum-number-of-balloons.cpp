class Solution {
public:
    int maxNumberOfBalloons(string text) {
        vector<int> cnt(26, 0);
        for (auto& c : text)
            cnt[c - 'a']++;
        int ans = INT_MAX;
        string word = "ablno"; // 2l 2o
        for (auto& c : word) {
            if (c == 'l' || c == 'o')
                ans = min(ans, cnt[c - 'a'] / 2);
            else
                ans = min(ans, cnt[c - 'a']);
        }
        return ans;
    }
};