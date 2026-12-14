const map = ["abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"];
class Solution {
    /**
     * @param {string} digits
     * @return {string[]}
     */
    letterCombinations(digits: string): string[] {
        const res: string[] = [];
        const backtrack = (i: number, curStr: string) => {
            if (curStr.length == digits.length) {
                res.push(curStr);
                return;
            }
            for (let char of map[parseInt(digits[i]) - 2]) {
                backtrack(i + 1, curStr + char);
            }
        }
        if (digits.length > 0) backtrack(0, "");
        return res;
    };
}
