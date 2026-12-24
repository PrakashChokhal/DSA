class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](auto &a, auto &b) {
            return a[1] < b[1];
        });

        int n = intervals.size();
        int ans = 0;
        int lastEnd = INT_MIN;

        for (int i = 0; i < n; i++) {
            if (intervals[i][0] >= lastEnd) {
                ans++;
                lastEnd = intervals[i][1];
            }
        }

        return n - ans;
    }
};