class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](auto& a, auto &b) {
            return a[0] < b[0];
        });
        int res = 0;
        int lastEnd = intervals[0][1];
        for (int i = 1; i < intervals.size(); i++) {
            auto interval = intervals[i];
            if (lastEnd > interval[0]) {
                res += 1;
                lastEnd = min(lastEnd, interval[1]);
            } else {
                lastEnd = interval[1];
            }
        }
        return res;
    }
};
