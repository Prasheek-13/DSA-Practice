class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int left = 0;
        long long temp = 0;
        int ans = 1;
        for (int right = 0; right < n; right++) {
            temp += nums[right];
            long long operations =
                (long long)(right - left + 1) * nums[right] - temp;
            while (k < operations) {
                temp -= nums[left];
                ++left;
                operations = (long long)(right - left + 1) * nums[right] - temp;
            }
            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};