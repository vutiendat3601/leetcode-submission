class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int, int> cnt;
        for (auto& edge : edges) {
            cnt[edge[0]]++, cnt[edge[1]]++;
            if (cnt[edge[0]] == n)
                return edge[0];
            if (cnt[edge[1]] == n)
                return edge[1];
        }
        return -1;
    }
};