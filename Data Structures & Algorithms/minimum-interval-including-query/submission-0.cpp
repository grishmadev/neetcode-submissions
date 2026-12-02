class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(), intervals.end());
        vector<int> sortedQ = queries;
        sort(sortedQ.begin(), sortedQ.end());

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        unordered_map<int, int> ans;

        int i = 0;
        int n = static_cast<int>(intervals.size());
        for (int q : sortedQ) {
            while (i < n && intervals[i][0] <= q) {
                int l = intervals[i][0];
                int r = intervals[i][1];
                pq.push({r - l + 1, r});
                i++;
            }

            while (!pq.empty() && pq.top().second < q) pq.pop();
            ans[q] = pq.empty() ? -1 : pq.top().first;
        }
        vector<int> res;
        res.reserve(queries.size());
        for (int q : queries) res.push_back(ans[q]);
        return res;
    }
};
