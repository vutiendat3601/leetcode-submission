class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int n = arr.size(), sum = 0, i = 0, sum1 = 0, target = 0, cnt = 0;
        bool found1 = 0;
        for (int num : arr) {
            sum += num;
        }
        if (sum % 3)
            return 0;
        target = sum / 3;
        sum = 0;
        while (i < n) {
            sum += arr[i];
            if (sum == target) {
                sum = 0;
                cnt++;
            }
            i++;
        }

        return cnt >= 3;
    }
};