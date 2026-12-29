class Solution {
public:
    int divisorSubstrings(int num, int k) {
        int count = 0;
        string s = to_string(num);
        int n = s.size();
        for(int i=0;i<=n-k;i++){
            string temp = s.substr(i,k);
            int a = stoi(temp);
            if(a!=0 && num%a==0) count++;
        }
        return count;
    }
};