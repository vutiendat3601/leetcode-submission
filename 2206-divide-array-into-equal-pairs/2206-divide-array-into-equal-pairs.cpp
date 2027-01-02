class Solution {
public:
    bool divideArray(vector<int>& nums) {
        unordered_set<int> unq;
        for (auto& num : nums) {
            if (unq.count(num))
                unq.erase(num);
            else
                unq.insert(num);
        }
        return !unq.size();
    }
};