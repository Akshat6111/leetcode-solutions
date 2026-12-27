class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int count = 0;
        int mini = INT_MAX;
        int n = blocks.size();
        for(int i=0;i<k;i++){
            if(blocks[i]=='W') count++;
        }
        mini = min(count,mini);
        for(int i=k;i<n;i++){
            if(blocks[i]=='W') count++;
            if(blocks[i-k]=='W') count--;
            mini = min(count,mini);
        }
        return mini;
    }
};