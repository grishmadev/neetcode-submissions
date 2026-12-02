impl Solution {
    pub fn erase_overlap_intervals(mut intervals: Vec<Vec<i32>>) -> i32 {
        let mut res = 0;
        intervals.sort_unstable_by_key(|a| a[1]);
        let mut intervals = intervals.into_iter();
        let mut lastEnd = intervals.next().unwrap()[1];
        for i in intervals {
            if i[0] >= lastEnd {
                lastEnd = i[1];
            } else {
                res += 1;
                lastEnd = i[1].min(lastEnd);
            }
        }
        res
    }
}
