class Solution {
public:
    string smallestSubsequence(string s) {
        int n = s.size();
        unordered_map<char, int> last_idx;
        for (int i = 0; i < n; i++)
            last_idx[s[i]] = i;
        string ans = "";
        unordered_set<char> visited;
        for (int i = 0; i < n; i++) {
            int c = s[i];
            if (!visited.count(c)) {
                while (ans.size() && ans.back() > c && last_idx[ans.back()] > i)
                    visited.erase(ans.back()), ans.pop_back();
                visited.insert(c), ans.push_back(c);
            }
        }
        return ans;
    }
};