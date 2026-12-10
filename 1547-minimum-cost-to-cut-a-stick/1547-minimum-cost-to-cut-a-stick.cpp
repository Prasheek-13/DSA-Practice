class Solution {
public:
int helper(int i,int j ,vector<int>& cuts,vector<vector<int>>& dp){
    if(i>j){
        return 0;
    }
    if(dp[i][j] != -1){
        return dp[i][j];
    }
    int mini = INT_MAX;
    for(int k = i;k<=j;k++){
        mini = min((cuts[j+1]-cuts[i-1])+helper(i,k-1,cuts,dp)+helper(k+1,j,cuts,dp),mini);
    }
    return dp[i][j] = mini;
}
    int minCost(int n, vector<int>& cuts) {
        cuts.insert(cuts.begin(),0);
        cuts.push_back(n);
        sort(cuts.begin(),cuts.end());
        int s = cuts.size();
        vector<vector<int>>dp(s,vector<int>(s,-1));
        return helper(1,s-2,cuts,dp);
    }
};