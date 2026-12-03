class Solution {
public:
    bool canJump(vector<int>& nums) {
        if (nums.empty()) return true;
        int goal = nums.size() - 1;
        for (int i = nums.size() - 1; i > -1; i--)
            if (i + nums[i] >= goal) goal = i;
        return goal == 0 ? true : false;
    }
};
