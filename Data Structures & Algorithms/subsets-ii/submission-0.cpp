class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        backtrack(res, 0, {}, nums);
        return res;
    }

    void backtrack(vector<vector<int>> &res, int idx, vector<int> cur, vector<int>& nums) {
        if (idx == nums.size()) {
            res.push_back(cur);
            return;
        }

        cur.push_back(nums[idx]);
        backtrack(res, idx + 1, cur, nums);
        cur.pop_back();

        while (idx + 1 < nums.size() && nums[idx] == nums[idx + 1]) idx++;
        backtrack(res, idx + 1, cur, nums);
    }
};
