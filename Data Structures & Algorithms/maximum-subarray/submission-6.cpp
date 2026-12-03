class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        if (nums.empty()) return 0;
        int sum = nums.front();
        int maxVal = sum;
        for (int i = 1; i < nums.size(); i++) {
            int num = nums[i];
            sum = max(num, sum + num);
            maxVal = max(sum, maxVal);
        }
        return maxVal;
    }
};