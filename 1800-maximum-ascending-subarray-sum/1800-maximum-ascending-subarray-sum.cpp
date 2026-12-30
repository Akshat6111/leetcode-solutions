class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
       int sum = 0;
       int maxi = INT_MIN;
       int n = nums.size();
       for(int i=0;i<n;i++){
        if(i>0 && nums[i]<=nums[i-1]) sum = 0;
        sum += nums[i];
        maxi = max(sum,maxi);
       } 
       return maxi;
    }
};