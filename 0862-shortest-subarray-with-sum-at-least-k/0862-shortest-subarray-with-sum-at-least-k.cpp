typedef long long ll;
class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int n = nums.size(), ans = INT_MAX;
        priority_queue<pair<ll, int>, vector<pair<ll, int>>,
                       greater<pair<ll, int>>>
            mh;
        mh.push({0, -1});
        ll sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
            while (mh.size() && sum - mh.top().first >= k)
                ans = min(ans, i - mh.top().second), mh.pop();
            mh.push({sum, i});
        }
        return ans < INT_MAX ? ans : -1;
    }
};