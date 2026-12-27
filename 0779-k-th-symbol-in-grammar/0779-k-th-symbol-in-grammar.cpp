class Solution {
public:
    int helper(int n, int k) {
        if (n == 1) {
            return 0;
        }
        int ans = helper(n - 1, (k + 1) / 2);
        if (k % 2 == 0) {
            ans = 1 - ans;
        }
        return ans;
    }
    int kthGrammar(int n, int k) { return helper(n, k); }
};