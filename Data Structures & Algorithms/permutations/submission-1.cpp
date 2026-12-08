class Solution {
    vector<vector<int>> res;
public:
    vector<vector<int>> permute(vector<int>& nums) {
        this->backtrack(nums, 0);
        return this->res;
    }

    void backtrack(vector<int>& nums, int idx) {
        if (idx == nums.size()) {
            this->res.push_back(nums);
            return;
        }

        for (int i = idx; i < nums.size(); i++) {
            swap(nums[idx], nums[i]);
            backtrack(nums, idx + 1);
            swap(nums[idx], nums[i]);
        }
    }
};
