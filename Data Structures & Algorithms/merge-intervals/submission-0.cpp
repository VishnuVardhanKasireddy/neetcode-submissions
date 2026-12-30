class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> result;
        result.push_back(intervals[0]);
        for(auto& interval : intervals){
            int start = interval[0];
            int end = interval[1];
            int last = result.back()[1];
            if(start<=last){
                result.back()[1]=max(last,end);
            }else{
                result.push_back({start,end});
            }
        }

        return result;
    }
};
