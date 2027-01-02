class Solution {
public:
    int maxDifference(string s) {
        int ev = INT_MAX, od = INT_MIN;
        unordered_map<char, int> cnt;
        for (auto& c : s)
            cnt[c]++;
        for (auto [_k, v] : cnt) {
            if (v & 1)
                od = max(od, v);
            else
                ev = min(ev, v);
        }
        return od - ev;
    }
};