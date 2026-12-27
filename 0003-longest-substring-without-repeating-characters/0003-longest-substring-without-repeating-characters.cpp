class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int maxi = 0;
        for(int i=0;i<n;i++){
            vector<int> freq(256,0);
            string a = "";
            for(int j=i;j<n;j++){
                if(freq[s[j]]==0){
                    a += s[j];
                    freq[s[j]]++;
                    maxi = max(maxi,(int)a.size());
                    
                }
                else{
                    break;
                }
            }
        }
        return maxi;
    }
};