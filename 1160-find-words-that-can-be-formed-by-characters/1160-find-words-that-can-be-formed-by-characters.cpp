class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int ans = 0;
        unordered_map<char, int> cnt;
        for (auto& c : chars)
            cnt[c]++;
        for (auto& word : words) {
            bool ok = 1;
            unordered_map<char, int> cnt2;
            for (auto& c : word)
                cnt2[c]++;
            for (auto [k, v] : cnt2) {
                if (cnt[k] < v) {
                    ok = 0;
                    break;
                }
            }
            if (ok)
                ans += word.size();
        }
        return ans;
    }
};