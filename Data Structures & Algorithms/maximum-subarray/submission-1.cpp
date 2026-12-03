class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            int num = nums[i];
            if (sum + num < 0) sum = 0;
            else sum += num;
        }
        return sum;
    }
};