class Solution {
    static bool camp(vector<int> &val1 , vector<int> & val2 ){
        return val1[1] < val2[1];
    }
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size() ;
        sort(intervals.begin() , intervals.end() , camp);
        int lastElement = intervals[0][1];
        int cnt = 1 ;
        for(int i = 1 ; i<n ; i++){
            if(intervals[i][0] >= lastElement ){
                lastElement = intervals[i][1];
                cnt++ ;
            }
        }
        return n - cnt ;
    }
};