class Solution {
public:
    void helper(int index, vector<int>& candi, int target, vector<int>& temp,
                vector<vector<int>>& ans) {
        if (target < 0 || index == candi.size()) {
            return;
        }
        if (target == 0) {
            ans.push_back(temp);
            return;
        }
        if (candi[index] <= target) {
            temp.push_back(candi[index]);
            helper(index, candi, target - candi[index], temp, ans);
            temp.pop_back();
        }
        helper(index + 1, candi, target, temp, ans);
        return;
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> temp;
        helper(0, candidates, target, temp, ans);
        return ans;
    }
};