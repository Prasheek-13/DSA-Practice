class Solution {
public:
    int helper(vector<int>& nums, int i, int j, vector<vector<int>>& dp) {
        int n = nums.size();
        if (j == n) {
            return 0;
        }
        if (dp[i + 1][j] != -1) {
            return dp[i + 1][j];
        }
        if (i == -1 || nums[i] < nums[j]) {
            return dp[i + 1][j] = max(1 + helper(nums, j, j + 1, dp),
                                      helper(nums, i, j + 1, dp));
        }
        return dp[i + 1][j] = helper(nums, i, j + 1, dp);
    }
    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>> dp(nums.size() + 1,
                               vector<int>(nums.size() + 1, -1));
        return helper(nums, -1, 0, dp);
    }
};