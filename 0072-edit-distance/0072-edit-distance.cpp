class Solution {
public:
    int solve(string &word1, string &word2, int i, int j,vector<vector<int>>& dp) {
        if (i == word1.length()) {
            return dp[i][j]=word2.length() - j;
        }
        if (j == word2.length()) {
            return dp[i][j]= word1.length() - i;
        }
        if(dp[i][j] !=-1){
            return dp[i][j];
        }
        int ans = 0;
        if (word1[i] == word2[j]) {
            return dp[i][j]=solve(word1, word2, i + 1, j + 1,dp);
        } else {
            int ins = 1 + solve(word1, word2, i, j + 1,dp);
            int del = 1 + solve(word1, word2, i + 1, j,dp);
            int rep = 1 + solve(word1, word2, i + 1, j + 1,dp);
            ans = min(ins, min(del, rep));
        }
        return dp[i][j]=ans;
    }
    int minDistance(string word1, string word2) {
        vector<vector<int>> dp(word1.size()+1,vector<int>(word2.size()+1,-1));
        return solve(word1, word2, 0, 0,dp);
    }
};