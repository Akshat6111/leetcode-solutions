class Solution {
public:
    static bool compare(pair<int,char> &a,pair<int,char> &b){
        if(a.first==b.first) return a.second=='S' && b.second=='E';
        return a.first<b.first;
    }
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size();
        vector<pair<int,char>> v;
        for(auto it : intervals){
            v.push_back({it[0],'S'});
            v.push_back({it[1],'E'});
        }

        sort(v.begin(),v.end(),compare);

        int count = 0;
        int maxi = 0;
        for(auto it : v){
            if(it.second=='S') count++;
            else count--;

            maxi = max(count,maxi);
        }

        return maxi;
    }
};