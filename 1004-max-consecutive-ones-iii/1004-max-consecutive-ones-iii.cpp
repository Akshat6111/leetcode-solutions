class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int right = 0;
        int n = nums.size();
        int maxi = 0;
        int zeros = 0;
        while(right<n){
            if(nums[right]==0) zeros++;
            while(zeros>k){
                if(nums[left]==0) zeros--;
                left++;
            }
            int length = right-left+1;
            maxi = max(maxi,length);
            right++;

        }
        return maxi;
    }
};