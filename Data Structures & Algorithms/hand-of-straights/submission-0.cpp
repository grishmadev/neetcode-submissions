class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize) return false;
        priority_queue<int, vector<int>, greater<int>> pq;
        int vals[1024] = {0};
        for (int num : hand) if (!vals[num]++) pq.push(num);
        while (!pq.empty()) {
            int minv = pq.top();
            for (int i = minv; i < minv + groupSize; i++) {
                if (!vals[i]) return false;
                if (!--vals[i]) {
                    if (pq.top() != i) return false;
                    pq.pop();
                }
            }
        }
        return true;
    }
};
