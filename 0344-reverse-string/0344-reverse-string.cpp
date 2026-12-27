class Solution {
public:
    void helper(vector<char>& s, int st, int end) {
        if (st >= end) {
            return;
        }
        swap(s[st], s[end]);
        helper(s, st + 1, end - 1);
    }
    void reverseString(vector<char>& s) { return helper(s, 0, s.size() - 1); }
};