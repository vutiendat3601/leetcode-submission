class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        unordered_set<int> unq;
        for (int num = 1; num <= nums.size(); num++)
            unq.insert(num);
        for (auto& num : nums)
            unq.erase(num);
        return vector<int>(unq.begin(), unq.end());
    }
};