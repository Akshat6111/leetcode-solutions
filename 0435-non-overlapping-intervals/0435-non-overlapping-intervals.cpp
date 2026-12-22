class Solution {
public:
    static bool compare(vector<int> &a,vector<int>& b){
        if(a[1]==b[1]) return a[0]<b[0];
        return a[1]<b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),compare);
        int ans = 0;
        int freetime = INT_MIN;
        for(int i=0;i<intervals.size();i++){
            if(freetime>intervals[i][0]) ans++;
            else freetime = intervals[i][1];
        }
        return ans;
    }
};