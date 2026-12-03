class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int gSum = 0, cSum = 0;
        for (int i = 0; i < gas.size(); i++) {
            gSum += gas[i];
            cSum += cost[i];
        }
        if (gSum <= cSum) return -1;
        for (int i = 0; i < gas.size(); i++) {
            if (gas[i] - cost[i] > 0) return i;
        }
        return -1;
    }
};
