class Solution {
public:
    bool is_Palindrome(string& s, int i, int j) {
        while (i < j) {
            if (s[i] != s[j]) {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    void helper(string& s, int i, int j, vector<string>& temp,
                vector<vector<string>>& ans) {
        if (i == s.size()) {
            ans.push_back(temp);
            return;
        }
        if (j == s.size()) {
            return;
        }
        if (is_Palindrome(s, i, j)) {
            temp.push_back(s.substr(i, j - i + 1));

            helper(s, j + 1, j + 1, temp, ans);
            temp.pop_back();
        }
        helper(s, i, j + 1, temp, ans);
        return;
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> temp;
        helper(s, 0, 0, temp, ans);
        return ans;
    }
};