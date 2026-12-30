class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int prev = intervals[0][1];
        int res = 0;
        for(int i=1;i<intervals.size();i++){
            int start = intervals[i][0];
            int end = intervals[i][1];
            if(start >= prev){
                prev = end;
            }else{
                res++;
                prev = min(prev,end);
            }
        }

        return res;
    }
};
