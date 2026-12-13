class Solution {
    vector<vector<string>>res;
    vector<string>stack;
public:
    vector<vector<string>> partition(string s) {
        backtrack(0, s);
        return res;
    }

    void backtrack(int i, string& s) {
        if (i >= s.length()) {
            res.push_back(stack);
            return;
        }
        for (int j = i; j < s.length(); j++)
            if (isPalindrome(s, i, j)) {
                stack.push_back(s.substr(i, j - i + 1));
                backtrack(j + 1, s);
                stack.pop_back();
            }
    }

    bool isPalindrome(string& s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r]) return false;
            l++;
            r--;
        }
        return true;
    }
};
