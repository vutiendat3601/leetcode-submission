class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        unordered_set<char> chars(allowed.begin(), allowed.end());
        int ans = 0;
        for (auto& word : words) {
            bool ok = 1;
            for (auto& c : word) {
                if (!chars.count(c)) {
                    ok = 0;
                    break;
                }
            }
            if (ok)
                ans++;
        }
        return ans;
    }
};