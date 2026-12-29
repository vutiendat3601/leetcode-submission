class Solution {
public:
    string removeDuplicateLetters(string s) {
        int n = s.size();
        unordered_map<char, int> last_idx;
        unordered_set<char> visited;
        for (int i = 0; i < n; i++)
            last_idx[s[i]] = i;
        string ans = "";

        for (int i = 0; i < n; i++) {
            if (!visited.count(s[i])) {
                while (ans.size() && last_idx[ans.back()] > i &&
                       ans.back() > s[i])
                    visited.erase(ans.back()), ans.pop_back();
                visited.insert(s[i]), ans.push_back(s[i]);
            }
        }
        return ans;
    }
};
