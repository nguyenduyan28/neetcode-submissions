class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        vector<int> dp(nums.size(), 1);
        sort(nums.begin(), nums.end());
        if (nums.size() == 0) return 0;
        int ans = 0;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] - nums[i - 1] == 1) {
            dp[i] = dp[i - 1] + 1;
            } else if (nums[i] == nums[i - 1]) {
            dp[i] = dp[i - 1];
            } else {
            ans = max(dp[i - 1], ans);
            }
        }
        ans = max(dp[nums.size() - 1], ans);
        return ans;
    }
};
