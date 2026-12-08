class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> left(n, 0);
        vector<long long> right(n, 0);
        left[0] = nums[0];
        for (int i = 1; i < n; i++) {
            left[i] = nums[i] + left[i - 1];
        }
        right[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            right[i] = right[i + 1] + nums[i];
        }
        long long minavg = LLONG_MAX;
        int ind = -1;
        for (int i = 0; i < n; i++) {
            long long leftsum = left[i] / (i + 1);
            long long rightsum = (i == n - 1) ? 0 : right[i + 1] / (n - i - 1);
            long long diff = abs(leftsum - rightsum);
            if (diff < minavg) {
                minavg = diff;
                ind = i;
            }
        }
        return ind;
    }
};