class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = accumulate(nums.begin(), nums.end(), 0LL), left = 0;
        long long best = LLONG_MAX;
        int idx = 0;
        for (int i = 0; i < n; i++) {
            left += nums[i];
            long long l = left / (i + 1);
            long long r = (i == n - 1) ? 0 : (total - left) / (n - i - 1);
            long long diff = llabs(l - r);
            if (diff < best) {
                best = diff;
                idx = i;
            }
        }
        return idx;
    }
};