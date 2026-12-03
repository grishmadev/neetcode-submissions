class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        for (int i = 0; i < gas.size(); i++) gas[i] -= cost[i];
        int l = 0, r = 0;
        int cGas = 0;
        int len = 0;
        while (len < gas.size()) {
            if (cGas >= 0) {
                cGas += gas[r];
                r = (r + 1) % gas.size();
            } else {
                l = (l - 1 + gas.size()) % gas.size();
                cGas += gas[l];
            }
            len++;
        }
        return cGas < 0 ? -1 : l;
    }
};
