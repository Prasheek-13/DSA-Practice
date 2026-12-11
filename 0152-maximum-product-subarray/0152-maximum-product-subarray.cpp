class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxa = INT_MIN;
        for (int i = 0; i < n; i++) {
            int product = 1;
            for (int j = i; j < n; j++) {
                product *= nums[j];
                maxa = max(product, maxa);
            }
        }
        return maxa;
    }
};