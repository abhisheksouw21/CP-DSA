class Solution {
public:
    int slide(vector<int>& nums, int limit, int n) {
        int sum = 0;
        int ans = INT_MAX;

        for (int i = 0; i < limit; i++) {
            sum += nums[i];
        }

        if (sum > 0) ans = min(ans, sum);

        for (int i = limit; i < n; i++) {
            sum += nums[i] - nums[i - limit];

            if (sum > 0) {
                ans = min(ans, sum);
            }
        }

        return ans;
    }

    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size();
        int ans = INT_MAX;

        for (int k = l; k <= r; k++) {
            ans = min(ans, slide(nums, k, n));
        }

        return ans == INT_MAX ? -1 : ans;
    }
};