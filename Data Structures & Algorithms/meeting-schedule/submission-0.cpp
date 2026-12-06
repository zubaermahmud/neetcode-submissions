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
    bool static cmp(Interval a, Interval b) {
        if (a.end == b.end) return a.start < b.start;
        return a.end < b.end;
    }
    int sel(int i, int s, int f, vector<Interval>& a) {
        if (i < a.size()) {
            if (f <= a[i].start && a[i].end > s)
                return 1 + sel(i + 1, a[i].start, a[i].end, a);
            else
                return sel(i + 1, s, f, a);
        } else
            return 0;
    }
    bool canAttendMeetings(vector<Interval>& intervals) {
        sort(intervals.begin(),intervals.end(),cmp);
        int p=sel(0,0,0,intervals);
        return p==intervals.size();
    }
};
