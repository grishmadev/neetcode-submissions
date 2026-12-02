class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        if (intervals.empty()) return 0;
        sort(intervals.begin(), intervals.end(), [](Interval& a, Interval& b) {
            return a.start < b.start;
        });
        priority_queue<int, vector<int>, greater<int>> pq;
        pq.push(intervals[0].end);
        for (size_t i = 1; i < intervals.size(); i++) {
            if (pq.top() <= intervals[i].start) pq.pop();
            pq.push(intervals[i].end);
        }
        return static_cast<int>(pq.size());
    }
};
