class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> cur;
        dfs(0, cur, 0, res, candidates, target);
        return res;
    }

    void dfs(int i, vector<int>& cur, int total, vector<vector<int>> &res, vector<int>& candidates, int target) {
        if (total == target) {
            res.push_back(cur);
            return;
        }
        if (total > target || i >= candidates.size()) return;

        // without candidates[i]
        int temp = i;
        while (temp + 1 < candidates.size() && candidates[temp] == candidates[temp + 1]) temp++;
        dfs(temp + 1, cur, total, res, candidates, target);

        // with candidates[i]
        cur.push_back(candidates[i]);
        dfs(i + 1, cur, total + candidates[i], res, candidates, target);
        cur.pop_back();
    }
};
