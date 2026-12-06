class Solution {
public:
    bool checkValidString(string s) {
        int lMax = 0, lMin = 0;
        for (char ch : s) {
            if (ch == '(') {
                lMin++;
                lMax++;
            } else if (ch == ')') {
                lMin--;
                lMax--;
            } else {
                lMin--;
                lMax++;
            }
            if (lMax < 0) return false;
            lMin = max(0, lMin);
        }
        return lMin == 0;
    }
};
