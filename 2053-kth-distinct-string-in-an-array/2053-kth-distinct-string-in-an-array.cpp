class Solution {
public:
    string kthDistinct(vector<string>& s, int k) {
        unordered_map<string, int> cnt;
        int n = s.size(), i = 0;
        string ans = "";
        for (auto& str : s)
            cnt[str]++;
        for (auto& str : s) {
            if (cnt[str] == 1)
                k--;
            if (!k) {
                ans = str;
                break;
            }
        }
        return ans;
    }
};