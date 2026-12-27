class Solution {
public:
    int countGoodSubstrings(string s) {
        int p1=0,p2=1,p3=2,count=0,n=s.size();
        while(p3<n){
            if(s[p1]!=s[p2] && s[p2]!=s[p3] && s[p1]!=s[p3]){
                count++;
            }
            p1++;
            p2++;
            p3++;
        }
        return count;
    }
};