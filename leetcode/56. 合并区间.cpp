class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty())
            return {};
        vector<vector<int>> ret;
        sort(intervals.begin(), intervals.end());
        int start = intervals[0][0], end = intervals[0][1];
        for (int i = 1; i < intervals.size(); i++) {
            if (intervals[i][0] > end) {
                ret.push_back({start, end});
                start = intervals[i][0];
                end = intervals[i][1];
            } else
                end = max(end, intervals[i][1]);
        }
        ret.push_back({start, end});
        return ret;
    }
};