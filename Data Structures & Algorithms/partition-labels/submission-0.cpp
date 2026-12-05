constexpr int A = 'a';
class Solution {
public:
    vector<int> partitionLabels(string s) {
        int map[26] = {0};
        for (int i = 0; i < s.size(); i++) map[s[i] - A] = i;
        vector<int> res;
        int size = 0, end = 0;
        for (int i = 0; i < s.size(); i++) {
            size++;
            end = max(end, map[s[i] - A]);
            if (i == end) {
                res.push_back(size);
                size = 0;
            }
        }
        return res;
    }
};
