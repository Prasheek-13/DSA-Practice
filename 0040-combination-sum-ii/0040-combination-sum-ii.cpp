class Solution {
public:
    void helper(int i, vector<int>& candi, int target, vector<int>& temp,
                vector<vector<int>>& ans) {
        if (target == 0) {
            ans.push_back(temp);
            return;
        }
        if (target < 0 || i == candi.size()) {
            return;
        }

        if (candi[i] <= target) {

            temp.push_back(candi[i]);
            helper(i + 1, candi, target - candi[i], temp, ans);
            temp.pop_back();
        }
        int next = i + 1;

        while (next < candi.size() && candi[next] == candi[i]) {
            next++;
        }
        helper(next, candi, target, temp, ans);
        return;
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> temp;
        vector<vector<int>> ans;
        helper(0, candidates, target, temp, ans);
        return ans;
    }
};