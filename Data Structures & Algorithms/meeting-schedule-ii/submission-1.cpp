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
    int minMeetingRooms(vector<Interval>& intervals) {
        if (intervals.empty()) return 0;
        sort(intervals.begin(), intervals.end(), [](Interval& a, Interval& b) {
            return a.start < b.start;
        });
        int rooms = 1;
        int last = intervals[0].end;
        for (int i = 1; i < intervals.size(); i++) {
            auto target = intervals[i];
            if (last <= target.start) {
                last = target.end;
            } else {
                rooms++;
                last = min(last, target.end);
            }
        }
        return rooms;
    }
};
