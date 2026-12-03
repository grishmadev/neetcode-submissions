class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int gSum = 0, cSum = 0;
        for (int i = 0; i < gas.size(); i++) {
            gSum += gas[i];
            cSum += cost[i];
        }
        if (gSum <= cSum) return -1;
        int total = 0, res = 0;
        for (int i = 0; i < gas.size(); i++) {
            total += (gas[i] - cost[i]);
            if (total < 0) {
                total = 0;
                res = i + 1;
            }
        }
        return res;
    }
};
