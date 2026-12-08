class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        long long l = 0, r = accumulate(nums.begin(), nums.end(), 0LL), best = LLONG_MAX;
        for (int i = 0; i < n; ++i) {
            l += nums[i];
            r -= nums[i];
            long long d = abs(l / (i + 1) - (i < n - 1 ? r / (n - 1 - i) : 0));
            if (d < best) best = d, ans = i;
        }
        return ans;
    }
};