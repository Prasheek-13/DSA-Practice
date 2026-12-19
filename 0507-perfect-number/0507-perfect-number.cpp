class Solution {
public:
    bool checkPerfectNumber(int num) {
        vector<int> div;
        for (int i = 1; i <= num / 2; i++) {
            if (num % i == 0) {
                div.push_back(i);
            }
        }
        int sumdiv = 0;
        for (int j = 0; j < div.size(); j++) {
            sumdiv += div[j];
        }
        if (sumdiv == num) {
            return true;
        }
        return false;
    }
};