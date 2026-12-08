class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        // [1, 2, 3] => [1, 2, 3], [1, 3, 2]
        vector<vector<int>> res = {{}};
        for (int num : nums) {
            vector<vector<int>> cur;
            for (const auto& p : res) {
                for (int i = 0; i <= p.size(); i++) {
                    vector<int> p_copy = p;
                    p_copy.insert(p_copy.begin() + i, num);
                    cur.push_back(p_copy);
                }
            }
            res = cur;
        }
        return res;
    }
};
