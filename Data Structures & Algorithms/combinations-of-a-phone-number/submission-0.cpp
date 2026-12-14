constexpr string_view dtc[] = {"abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
using namespace std;
class Solution {
    vector<string> res;
   public:
    vector<string> letterCombinations(string digits) {
        for (int i = 0; i < digits.length(); i++) {
            backtrack(i, digits, "");
        }
        return res;
    };

    void backtrack(int i, string& digits, string curStr) {
        if (curStr.length() == digits.length()) {
            res.push_back(curStr);
            return;
        }
        for (char ch : dtc[digits[i] - '0' - 2]) {
            backtrack(i + 1, digits, curStr + ch);
        }
    }
};
