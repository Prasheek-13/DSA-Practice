class Solution {
public:
    int helper(string& word1, string& word2, int i, int j,
               vector<vector<int>>& dp) {
        int n = word1.size();
        int m = word2.size();
        if (i == n) {
            return m - j;
        }
        if (j == m) {
            return n - i;
        }
        if (dp[i][j] != -1) {
            return dp[i][j];
        }
        int ans = 0;
        if (word1[i] == word2[j]) {
            return dp[i][j] = helper(word1, word2, i + 1, j + 1, dp);
        }

        else {
            int ins = 1 + helper(word1, word2, i, j + 1, dp);
            int del = 1 + helper(word1, word2, i + 1, j, dp);
            int rep = 1 + helper(word1, word2, i + 1, j + 1, dp);
            ans = min(ins, min(del, rep));
        }
        return dp[i][j] = ans;
    }
    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.size() + 1,
                               vector<int>(word2.size() + 1, -1));
        return helper(word1, word2, 0, 0, dp);
    }
};