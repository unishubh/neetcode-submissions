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
        if(intervals.size() == 0){
            return true;
        }
        sort(intervals.begin(), intervals.end(), [](auto &a, auto& b){
            return a.start < b.start;
        });
        for(int i=0;i<intervals.size()-1;i++){
            if(isOverlap(intervals[i], intervals[i+1])){
                return false;
            }
        }
        return true;
    }

    bool isOverlap(Interval a, Interval b){
        cout<<a.start<<" "<<a.end<<" : "<<b.start<<" "<<b.end<<endl;
        return max(a.start, b.start) < min(a.end, b.end);
    }
};
