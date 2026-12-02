/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(), [](auto& a, auto& b) {
            return a.start < b.start;
        });
        int lastEnd = intervals[0].end;
        for (int i = 1; i < intervals.size(); i++) {
            auto target = intervals[i];
            if (lastEnd <= target.start) lastEnd = target.end;
            else return false;
        }
        return true;
    }
};
